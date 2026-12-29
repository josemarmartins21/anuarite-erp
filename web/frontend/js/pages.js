import { notice, pageHeading, table } from './components/ui.js';

const pageData = {
  inicio: { name: 'Visão geral', eyebrow: 'RESUMO DO NEGÓCIO', title: 'Visão geral', description: 'Acompanhe o estado do seu inventário e as movimentações recentes.' },
  produtos: { name: 'Produtos', eyebrow: 'INVENTÁRIO', title: 'Produtos', description: 'Consulte produtos, quantidades disponíveis e preços de venda.', action: '<button class="button button-primary" data-modal="product-modal">＋ Registar produto</button>' },
  categorias: { name: 'Categorias', eyebrow: 'ORGANIZAÇÃO', title: 'Categorias', description: 'Organize os produtos por categorias.', action: '<button class="button button-primary" data-modal="category-modal">＋ Nova categoria</button>' },
  movimentacoes: { name: 'Movimentações', eyebrow: 'HISTÓRICO DE STOCK', title: 'Movimentações', description: 'Consulte entradas e saídas registadas no inventário.', action: '<button class="button button-secondary" data-modal="movement-modal">＋ Registar movimentação</button>' },
  'stock-reduzido': { name: 'Stock reduzido', eyebrow: 'ATENÇÃO AO INVENTÁRIO', title: 'Stock reduzido', description: 'Produtos cuja quantidade disponível está no limite mínimo ou abaixo dele.' },
};

function metric(title) { return `<article class="metric-card"><span class="metric-label">${title}</span><strong class="metric-value">—</strong><span class="metric-footnote">Aguardando dados do backend</span></article>`; }
function dashboard() {
  return `<div class="metrics-grid">${metric('Produtos registados')}${metric('Categorias')}${metric('Stock reduzido')}</div>
    <section class="panel"><div class="panel-heading"><div><h2>Movimentações recentes</h2><p>Últimas entradas e saídas de stock</p></div><a class="text-link" href="#movimentacoes">Ver histórico <span>→</span></a></div>${table(['PRODUTO', 'OPERAÇÃO', 'QUANTIDADE', 'TOTAL MOVIMENTADO', 'DATA'], 'Sem movimentações para apresentar', 'As movimentações registadas serão apresentadas aqui quando a API estiver ligada.')}</section>`;
}

export function getPageName(route) { return pageData[route]?.name ?? pageData.inicio.name; }
export function renderPage(route) {
  const page = pageData[route] ?? pageData.inicio;
  let content;
  if (route === 'inicio') content = dashboard();
  else if (route === 'produtos') content = `<div class="toolbar"><label class="search-field"><span aria-hidden="true">⌕</span><input type="search" placeholder="Pesquisar produtos" aria-label="Pesquisar produtos" disabled></label><span class="toolbar-note">Pesquisa disponível após integração</span></div>${table(['PRODUTO', 'PREÇO', 'QUANTIDADE', 'STOCK MÍNIMO', 'ESTADO', 'ACÇÕES'], 'Nenhum produto para apresentar', 'Ligue a API para consultar e gerir os produtos registados.')}`;
  else if (route === 'categorias') content = `${notice('A criação e consulta de categorias serão ligadas quando o backend disponibilizar os endpoints.', 'info')}${table(['CATEGORIA', 'DESCRIÇÃO', 'ACÇÕES'], 'Nenhuma categoria para apresentar', 'As categorias registadas serão apresentadas aqui.')}`;
  else if (route === 'movimentacoes') content = `<div class="filter-row"><button class="filter-chip active" disabled>Todas</button><button class="filter-chip" disabled>Entradas</button><button class="filter-chip" disabled>Saídas</button><span class="toolbar-note">Filtros disponíveis após integração</span></div>${table(['PRODUTO', 'TIPO', 'QUANTIDADE', 'TOTAL MOVIMENTADO', 'DATA'], 'Nenhuma movimentação para apresentar', 'O histórico será carregado a partir do backend.')}`;
  else content = `${notice('A lista de stock reduzido depende dos produtos e respectivos níveis mínimos fornecidos pelo backend.', 'info')}${table(['PRODUTO', 'PREÇO', 'QUANTIDADE', 'STOCK MÍNIMO', 'ESTADO'], 'Nenhum produto para apresentar', 'Os produtos abaixo ou no limite mínimo serão apresentados aqui.')}`;
  return `${pageHeading(page.eyebrow, page.title, page.description, page.action ?? '')}${route === 'inicio' ? notice('Os indicadores serão apresentados após a ligação à API. Nenhum dado de demonstração é utilizado.', 'info') : ''}${content}`;
}

export function getModal(id) {
  const forms = {
    'product-modal': ['Registar produto', 'Os campos seguem o requisito RF-01. A gravação fica disponível após a definição do endpoint.', '<label>Nome<input name="name" maxlength="50" required></label><label>Preço<input name="price" type="number" min="0" step="0.01" required></label><label>Quantidade inicial<input name="quantity" type="number" min="0" step="1" required></label><label>Stock mínimo<input name="minimumStock" type="number" min="0" step="1" required></label><label>Categoria<select name="category" required><option value="">Seleccione uma categoria</option></select></label>'],
    'category-modal': ['Nova categoria', 'Registe uma categoria. O backend deve validar nomes duplicados (RN-05).', '<label>Nome<input name="name" maxlength="50" required></label><label>Descrição <span class="optional">opcional</span><textarea name="description" maxlength="500" rows="3"></textarea></label>'],
    'movement-modal': ['Registar movimentação', 'As quantidades devem ser pelo menos 1. Entradas e saídas não podem ser alteradas depois de registadas.', '<label>Tipo de operação<select name="type" required><option value="">Seleccione</option><option value="entrada">Entrada</option><option value="saida">Saída</option></select></label><label>Produto<select name="product" required><option value="">Seleccione um produto</option></select></label><label>Quantidade<input name="quantity" type="number" min="1" step="1" required></label><p class="form-hint">A disponibilidade e validação final dependem dos dados do backend.</p>'],
  };
  const [title, description, fields] = forms[id] ?? [];
  if (!title) return '';
  return `<dialog class="modal" id="${id}" aria-labelledby="${id}-title"><form method="dialog" class="modal-card"><div class="modal-heading"><div><p class="eyebrow">ANUARITE ERP</p><h2 id="${id}-title">${title}</h2><p>${description}</p></div><button class="icon-button close-modal" aria-label="Fechar">×</button></div><div class="form-grid">${fields}</div><div class="modal-actions"><button class="button button-secondary close-modal">Cancelar</button><button class="button button-primary" type="button" data-pending-submit>Guardar</button></div></form></dialog>`;
}
