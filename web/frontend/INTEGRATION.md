# Integração frontend/backend

O README define os requisitos funcionais, o modelo lógico e a stack, mas não documenta rotas HTTP, métodos por operação, payloads JSON ou envelopes de resposta. Por isso, os serviços não enviam pedidos de domínio nem apresentam dados de demonstração.

## Configuração prevista

Quando o backend disponibilizar o contrato HTTP, defina `window.ANUARITE_API_BASE_URL` antes de carregar `frontend/js/app.js` e ligue `ProductService`, `CategoryService` e `StockMovementService` às rotas documentadas em `frontend/js/services/api.js`.

## Contratos a documentar no backend

- Consulta, criação e actualização de preço de produtos.
- Consulta, criação e actualização de categorias.
- Consulta e registo de entradas e saídas de stock.
- Formato de datas, valores monetários, identificadores e mensagens de erro.
- Como a categoria se relaciona com o produto no armazenamento CSV e na API. O RF-01 pede uma categoria, embora a lista de atributos da entidade Produto não inclua esse campo.
- Como o backend fornece os indicadores agregados da página inicial e identifica stock reduzido.

Até esses contratos existirem, os formulários exibem os campos e validações HTML pertinentes, mas não confirmam nem simulam gravações. As regras de negócio devem continuar a ser validadas pelo backend.
