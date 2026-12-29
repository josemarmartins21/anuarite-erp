const API_BASE_URL = window.ANUARITE_API_BASE_URL ?? '';

export async function request(path, options = {}) {
  if (!API_BASE_URL) {
    throw new Error('A integração com o backend está pendente: a URL base da API ainda não foi definida.');
  }
  let response;
  try {
    response = await fetch(`${API_BASE_URL}${path}`, {
      ...options,
      headers: { Accept: 'application/json', ...(options.body ? { 'Content-Type': 'application/json' } : {}), ...options.headers },
    });
  } catch {
    throw new Error('Não foi possível contactar o servidor. Verifique a ligação e tente novamente.');
  }
  if (response.status === 204) return null;
  const contentType = response.headers.get('content-type') ?? '';
  const body = contentType.includes('application/json') ? await response.json() : await response.text();
  if (!response.ok) {
    const message = body && typeof body === 'object' ? body.message ?? body.error : body;
    throw new Error(message || `O servidor respondeu com o estado ${response.status}.`);
  }
  return body;
}

// Os caminhos permanecem por configurar até o backend documentar os endpoints e payloads.
export const ProductService = Object.freeze({ list: () => pending('produtos'), create: () => pending('criação de produtos'), updatePrice: () => pending('actualização de preços') });
export const CategoryService = Object.freeze({ list: () => pending('categorias'), create: () => pending('criação de categorias'), update: () => pending('actualização de categorias') });
export const StockMovementService = Object.freeze({ list: () => pending('movimentações'), createEntry: () => pending('entradas de stock'), createExit: () => pending('saídas de stock') });
function pending(area) { return Promise.reject(new Error(`A integração de ${area} está pendente: o README não define o endpoint nem o formato de dados.`)); }
