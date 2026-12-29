export const escapeHTML = value => String(value ?? '').replace(/[&<>"']/g, char => ({ '&': '&amp;', '<': '&lt;', '>': '&gt;', '"': '&quot;', "'": '&#39;' })[char]);

export function pageHeading(eyebrow, title, description, action = '') {
  return `<div class="page-heading"><div><p class="eyebrow">${eyebrow}</p><h1>${title}</h1><p class="page-description">${description}</p></div>${action ? `<div class="heading-action">${action}</div>` : ''}</div>`;
}

export function notice(message, kind = 'info') {
  return `<div class="notice notice-${kind}" role="status"><span class="notice-symbol">${kind === 'error' ? '!' : 'i'}</span><div><strong>${kind === 'error' ? 'Dados indisponíveis' : 'Integração pendente'}</strong><p>${escapeHTML(message)}</p></div></div>`;
}

export function table(headers, emptyTitle, emptyDescription) {
  return `<div class="table-wrap"><table><thead><tr>${headers.map(h => `<th>${h}</th>`).join('')}</tr></thead><tbody><tr><td colspan="${headers.length}"><div class="empty-state"><span class="empty-icon">▤</span><strong>${emptyTitle}</strong><span>${emptyDescription}</span></div></td></tr></tbody></table></div>`;
}

export function toast(message, kind = 'success') {
  const region = document.querySelector('#toast-region');
  const item = document.createElement('div');
  item.className = `toast toast-${kind}`;
  item.textContent = message;
  region.append(item);
  window.setTimeout(() => item.remove(), 3500);
}
