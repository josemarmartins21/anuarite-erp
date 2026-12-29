# Desenvolvimento da estrutura e dos componentes frontend — Anuarite ERP

Actua como um engenheiro frontend sénior, especializado em arquitectura frontend, desenvolvimento de sistemas ERP, dashboards administrativos e integração com APIs REST.

A tua tarefa consiste em analisar a documentação existente do projecto Anuarite ERP e, com base nela, desenvolver a estrutura frontend e os componentes necessários para a implementação do sistema.

**A documentação existente é a principal fonte de verdade deste projecto.**

Não substituas os requisitos documentados por decisões próprias, não inventes funcionalidades e não alteres o modelo de dados ou as regras de negócio estabelecidas.

## 1. Documentação de referência

Antes de começares, analisa integralmente a documentação disponibilizada no projecto.

Deves utilizá-la para compreender:

- Objectivo do sistema.
- Modelo de dados.
- Entidades e respectivos atributos.
- Requisitos funcionais.
- Regras de negócio.
- Tecnologias utilizadas.
- Funcionalidades previstas.
- Organização e divisão das responsabilidades da equipa.

A implementação deverá respeitar integralmente o âmbito definido nessa documentação.

Quando encontrares informações insuficientes para tomar uma decisão de implementação, identifica a limitação e evita assumir comportamentos que não estejam documentados.

## 2. Contexto do sistema

O Anuarite ERP é um sistema de gestão comercial destinado a pequenos comerciantes.

O sistema pretende facilitar o controlo dos produtos disponíveis, das movimentações de stock e da identificação de produtos que necessitam de reposição.

### 2.1. Modelo de dados

A documentação define as seguintes entidades:

**Produtos**
- Nome.
- Preço.
- Quantidade.
- Stock mínimo.
- Data de criação.
- Data de actualização.

**Categorias**
- Nome.
- Descrição (opcional).

**Movimentações de stock**
- Tipo de operação (entrada ou saída).
- Quantidade.
- Nome do produto.
- Total movimentado.
- Data de criação.

Não acrescentes atributos ao modelo sem justificação e confirmação na documentação ou no código existente.

## 3. Requisitos funcionais

Toda a estrutura frontend deverá considerar os seguintes requisitos:

- RF-01 — Registar produtos.
- RF-02 — Consultar produtos.
- RF-03 — Actualizar preços.
- RF-04 — Registar entradas de stock.
- RF-05 — Registar saídas de stock.
- RF-06 — Consultar movimentações.
- RF-07 — Identificar produtos com stock reduzido.
- RF-08 — Registar categorias.
- RF-09 — Consultar categorias.
- RF-10 — Actualizar categorias.

Utiliza estes requisitos como referência para organizar as páginas, componentes, formulários e mecanismos de navegação.

Não implementes funcionalidades que não estejam contempladas neste conjunto de requisitos.

## 4. Regras de negócio

A interface deverá considerar as seguintes regras:

- RN-01 — Somente produtos com stock igual ou superior a 1 podem sofrer baixa no stock.
- RN-02 — A quantidade a reduzir deve ser menor ou igual à quantidade actual do produto.
- RN-03 — As quantidades movimentadas devem ser maiores ou iguais a 1.
- RN-04 — Não podem ser registados dois produtos com exactamente o mesmo nome.
- RN-05 — Não podem ser registadas duas categorias com exactamente o mesmo nome.
- RN-06 — Não será possível excluir ou alterar movimentações de stock.
- RN-07 — O stock disponível nunca poderá assumir um valor negativo.
- RN-08 — Toda movimentação de stock deve estar associada a um produto existente.

As validações visuais devem melhorar a experiência de utilização, mas o backend será sempre responsável pela aplicação definitiva das regras de negócio.

Não disponibilizes operações de edição ou eliminação de movimentações.

## 5. Tecnologias

A implementação deverá respeitar a stack definida no projecto:

**Frontend**
- HTML.
- CSS.
- JavaScript.

**Backend**
- Linguagem C.
- cJSON.

**Servidor HTTP**
- CivetWeb.

**Persistência**
- Ficheiros CSV.

**Comunicação HTTP**
- Fetch API.

Não introduzas frameworks frontend ou bibliotecas adicionais sem necessidade técnica devidamente justificada.

Privilegia JavaScript nativo e uma arquitectura modular.

## 6. Análise do projecto existente

Antes de desenvolveres qualquer componente, analisa o código-fonte actual.

Identifica:

- Estrutura dos directórios.
- Template existente, caso já tenha sido seleccionado.
- Direcção artística definida pela equipa.
- Componentes visuais disponíveis.
- Organização dos ficheiros CSS.
- Organização dos ficheiros JavaScript.
- Mecanismo de navegação.
- Estratégia de comunicação com o backend.
- Convenções de nomenclatura.

Não cries uma estrutura paralela sem necessidade.

Reutiliza os componentes existentes sempre que possível.

Se o template ainda não estiver integrado, identifica essa situação antes de escolher ou introduzir uma nova solução visual.

## 7. Direcção artística e identidade visual

A direcção artística do Anuarite ERP deve inspirar-se em interfaces de produtos SaaS modernos e profissionais, tendo como principal referência visual os websites e dashboards da Stripe.

O objectivo é construir uma interface com uma aparência institucional, sofisticada, minimalista e consistente, evitando o aspecto genérico de templates administrativos tradicionais.

Utiliza como referência os seguintes princípios visuais:

- **Layout:** organização limpa, com boa hierarquia visual, espaçamento equilibrado e disposição intuitiva dos elementos.
- **Tipografia:** fontes modernas, legíveis e com diferentes pesos para estabelecer uma hierarquia clara entre títulos, subtítulos, indicadores e conteúdos.
- **Cores:** paleta profissional e discreta, com cores de destaque utilizadas de forma estratégica para acções, estados e informações importantes.
- **Componentes:** cartões, tabelas, formulários, menus, modais e botões com acabamentos refinados, cantos subtilmente arredondados e estados interactivos bem definidos.
- **Navegação:** sidebar e header bem estruturados, com uma experiência de navegação simples e consistente.
- **Feedback visual:** estados de carregamento, sucesso, erro, vazio e confirmação devem ser apresentados de forma elegante e coerente.
- **Responsividade:** a interface deve adaptar-se correctamente a diferentes dimensões de ecrã.

A referência à Stripe deve orientar a qualidade visual e os princípios de design, não resultar numa reprodução literal da sua interface.

**Importante:** mantém uma identidade visual própria para o Anuarite ERP. Todos os módulos devem partilhar o mesmo sistema de design, reutilizando componentes e padrões visuais para garantir consistência em todo o sistema.

Antes de implementar, analisa as referências visuais e os templates disponíveis no projecto. A direcção artística definida deve ser respeitada por todos os componentes e módulos, independentemente de quem os implementar.

## 8. Estrutura principal da aplicação

Implementa os componentes estruturais necessários para o funcionamento da interface administrativa.

Considera:

**Sidebar**
- Página inicial.
- Produtos.
- Categorias.
- Movimentações de stock.
- Stock reduzido.

**Header**
- Título da página actual.
- Elementos de navegação contextual.
- Área de informações adicionais, caso necessária.

**Área principal**
- Conteúdo dinâmico das diferentes secções.
- Breadcrumbs, quando apropriado.
- Componentes de feedback.

A navegação deve ser intuitiva e consistente.

Não implementes autenticação ou gestão de permissões, uma vez que estas funcionalidades não estão contempladas na documentação apresentada.

## 9. Componentes frontend reutilizáveis

Desenvolve uma estrutura de componentes que possa ser utilizada nas diferentes secções.

Considera:

**Formulários**
- Input.
- Select.
- Textarea.
- Checkbox.
- Campo de pesquisa.
- Campo de preço.
- Campo de quantidade.

**Apresentação**
- Cards.
- Tabelas.
- Badges.
- Modais.
- Dropdowns.
- Breadcrumbs.
- Paginação, caso necessária.

**Feedback**
- Loading state.
- Empty state.
- Error state.
- Success state.
- Warning state.
- Confirmação de operações.

Os componentes devem ser independentes da lógica específica de cada página sempre que possível.

Evita duplicação de HTML, CSS e JavaScript.

## 10. Secções da aplicação

Desenvolve a estrutura frontend das secções correspondentes aos requisitos documentados.

### 10.1. Página inicial

A página inicial deverá proporcionar uma visão geral do sistema.

Considera apresentar:

- Total de produtos registados.
- Total de categorias.
- Produtos com stock reduzido.
- Resumo das movimentações recentes.

Estes elementos deverão estar preparados para receber dados reais do backend.

Não inventes valores estatísticos nem apresentes dados fictícios como se fossem reais.

### 10.2. Gestão de produtos

A secção deverá contemplar:

- Listagem de produtos.
- Pesquisa de produtos.
- Consulta das informações de cada produto.
- Registo de produtos.
- Actualização de preços.
- Apresentação da quantidade disponível.
- Apresentação do stock mínimo.
- Identificação visual de produtos com stock reduzido.

O formulário de registo deverá respeitar os atributos definidos no modelo de dados e o RF-01.

A actualização de preços deverá respeitar o RF-03.

Não acrescentes operações de edição ou eliminação que não estejam previstas nos requisitos.

### 10.3. Gestão de categorias

A secção deverá contemplar:

- Listagem de categorias.
- Registo de categorias.
- Actualização de categorias.
- Pesquisa, caso seja útil para a navegação.

O formulário deverá respeitar os atributos definidos no modelo de dados.

Considera a RN-05 na experiência de registo.

Dá especial atenção à operação de criação de categorias, uma vez que esta possui prioridade no planeamento da equipa.

### 10.4. Movimentações de stock

A secção deverá permitir a apresentação de formulários para:

- Registar entradas.
- Registar saídas.

O formulário deverá contemplar os dados definidos no modelo de movimentação de stock.

A interface deverá distinguir claramente os dois tipos de operação.

Na operação de saída, apresenta a quantidade actualmente disponível do produto seleccionado, quando essa informação estiver disponível.

Considera as RN-01, RN-02, RN-03, RN-07 e RN-08.

Não disponibilizes operações para editar ou excluir movimentações, respeitando a RN-06.

### 10.5. Histórico de movimentações

Cria uma interface para consultar as movimentações registadas.

Apresenta:

- Produto.
- Tipo de operação.
- Quantidade.
- Total movimentado.
- Data de criação.

Distingue visualmente entradas e saídas.

Considera mecanismos de pesquisa e filtros quando forem compatíveis com os dados e funcionalidades disponíveis.

### 10.6. Produtos com stock reduzido

Cria uma secção dedicada à identificação dos produtos cuja quantidade disponível seja inferior ou igual ao stock mínimo definido.

Apresenta:

- Nome do produto.
- Preço.
- Quantidade disponível.
- Stock mínimo.

Utiliza indicadores visuais para distinguir produtos com stock reduzido e produtos sem stock.

Esta secção deverá respeitar o RF-07.

## 11. Comunicação com o backend

Cria uma camada centralizada para comunicação com a API através da Fetch API.

Considera serviços separados por domínio:

- ProductService.
- CategoryService.
- StockMovementService.

A camada de comunicação deverá centralizar:

- URL base da API.
- Métodos HTTP.
- Headers.
- Serialização JSON.
- Processamento das respostas.
- Tratamento de erros.
- Tratamento de respostas sem conteúdo.

Não implementes chamadas Fetch directamente em todos os componentes visuais.

**Importante:**

Antes de definir os endpoints e os respectivos payloads, consulta a implementação actual do backend e a documentação disponível.

Não inventes endpoints, parâmetros ou estruturas de resposta.

Se uma funcionalidade ainda não possuir endpoint implementado, prepara a estrutura frontend necessária e documenta a integração pendente.

Não simules uma integração funcional com dados estáticos.

## 12. Organização do código

Segue a arquitectura existente.

Caso ainda não exista uma organização definida, considera uma estrutura modular semelhante a:

```text
frontend/
│
├── index.html
│
├── css/
│   ├── main.css
│   ├── variables.css
│   ├── layout.css
│   ├── components/
│   └── pages/
│
├── js/
│   ├── app.js
│   │
│   ├── components/
│   │
│   ├── layouts/
│   │
│   ├── pages/
│   │   ├── dashboard/
│   │   ├── products/
│   │   ├── categories/
│   │   ├── stock-movements/
│   │   └── low-stock/
│   │
│   ├── services/
│   │
│   └── utils/
│
└── assets/
    ├── icons/
    └── images/
```

Esta estrutura é uma referência e não uma imposição.

Adapta-a à organização efectiva do projecto.

## 13. Responsividade e acessibilidade

Todas as secções devem funcionar correctamente em:

- Desktop.
- Tablet.
- Mobile.

Adapta tabelas, formulários, modais, cards e navegação.

Considera também:

- Labels associados aos campos.
- Navegação por teclado.
- Estados de foco visíveis.
- Contraste adequado.
- Mensagens de erro compreensíveis.
- Elementos HTML semânticos.

## 14. Organização e responsabilidades da equipa

Considera a divisão de responsabilidades definida na documentação:

- Júlio: template, direcção artística e frontend de produtos.
- Aurélio: frontend da página inicial e movimentações de stock.
- Josimar: frontend de categorias.

A implementação deverá manter consistência entre as secções desenvolvidas pelos diferentes membros.

Os componentes comuns devem ser reutilizáveis por toda a equipa.

Não cries implementações visuais independentes para cada secção.

Prioriza a construção de componentes partilhados que facilitem a integração do trabalho.

## 15. Funcionalidades fora do âmbito

Não implementes funcionalidades que não estejam previstas na documentação.

Em particular:

- Autenticação.
- Gestão de utilizadores.
- Gestão de permissões.
- Gestão de fornecedores.
- Gestão de clientes.
- Gestão de vendas.
- Gestão de despesas.
- Relatórios financeiros.
- Operações de edição ou eliminação de movimentações.

Não inventes funcionalidades para tornar o sistema aparentemente mais completo.

## 16. Critérios de aceitação

**Estrutura geral**
- [ ] Layout principal implementado.
- [ ] Navegação funcional.
- [ ] Sidebar.
- [ ] Header.
- [ ] Responsividade.

**Componentes**
- [ ] Componentes de formulário reutilizáveis.
- [ ] Tabelas.
- [ ] Cards.
- [ ] Badges.
- [ ] Modais.
- [ ] Componentes de feedback.

**Secções**
- [ ] Página inicial.
- [ ] Gestão de produtos.
- [ ] Gestão de categorias.
- [ ] Movimentações de stock.
- [ ] Histórico de movimentações.
- [ ] Produtos com stock reduzido.

**Integração**
- [ ] Serviços HTTP centralizados.
- [ ] Integração baseada nos endpoints existentes.
- [ ] Tratamento de respostas e erros.
- [ ] Ausência de dados fictícios apresentados como reais.

**Qualidade**
- [ ] Reutilização de componentes.
- [ ] Consistência visual.
- [ ] Código organizado.
- [ ] Ausência de duplicação desnecessária.
- [ ] Respeito pelos requisitos funcionais.
- [ ] Respeito pelas regras de negócio.

## 17. Instrução final

A documentação existente do Anuarite ERP deverá orientar toda a implementação.

Antes de começares:

1. Analisa a documentação.
2. Analisa o código-fonte existente.
3. Identifica o template e a direcção artística seleccionados.
4. Identifica os componentes que podem ser reutilizados.
5. Apresenta brevemente a estrutura frontend que pretendes implementar.

Depois, executa efectivamente a implementação.

Não te limites a criar páginas estáticas ou protótipos visuais.

Implementa componentes funcionais, reutilizáveis e preparados para integração com o backend.

Não alteres os requisitos funcionais, as regras de negócio ou o modelo de dados.

Não introduzas funcionalidades adicionais sem autorização.

O resultado deverá constituir uma base frontend sólida para o desenvolvimento do Anuarite ERP, facilitando a integração do trabalho realizado pelos diferentes membros da equipa.

**A prioridade é transformar a documentação existente numa interface funcional, consistente e tecnicamente bem organizada.**