import { getModal, getPageName, renderPage } from './pages.js';
import { toast } from './components/ui.js';

const view = document.querySelector('#view');
const routes = ['inicio', 'produtos', 'categorias', 'movimentacoes', 'stock-reduzido'];

function render() {
  const route = location.hash.slice(1) || 'inicio';
  const activeRoute = routes.includes(route) ? route : 'inicio';
  view.innerHTML = renderPage(activeRoute) + getModal('product-modal') + getModal('category-modal') + getModal('movement-modal');
  document.querySelector('#page-name').textContent = getPageName(activeRoute);
  document.querySelectorAll('.nav-list a').forEach(link => {
    const active = link.dataset.route === activeRoute;
    link.classList.toggle('active', active);
    if (active) link.setAttribute('aria-current', 'page'); else link.removeAttribute('aria-current');
  });
  document.querySelector('#sidebar').classList.remove('sidebar-open');
  document.querySelector('#menu-toggle').setAttribute('aria-expanded', 'false');
}

document.addEventListener('click', event => {
  const modalTrigger = event.target.closest('[data-modal]');
  if (modalTrigger) document.querySelector(`#${modalTrigger.dataset.modal}`)?.showModal();
  if (event.target.closest('.close-modal')) event.target.closest('dialog')?.close();
  if (event.target.closest('[data-pending-submit]')) {
    event.target.closest('dialog')?.close();
    toast('A gravação está pendente da integração com o backend.', 'info');
  }
});

document.querySelector('#menu-toggle').addEventListener('click', event => {
  const open = document.querySelector('#sidebar').classList.toggle('sidebar-open');
  event.currentTarget.setAttribute('aria-expanded', String(open));
});
window.addEventListener('hashchange', render);
document.querySelector('#today').textContent = new Intl.DateTimeFormat('pt-PT', { dateStyle: 'medium' }).format(new Date());
if (!location.hash) location.hash = 'inicio'; else render();
