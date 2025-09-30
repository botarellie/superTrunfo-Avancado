# superTrunfo-Avancado
Super Trunfo - Comparação com Dois Atributos
*Descrição

Este programa em linguagem C simula uma rodada do jogo Super Trunfo utilizando cartas de países.
O jogador escolhe dois atributos diferentes para comparar entre duas cartas.
Cada atributo é comparado separadamente, e o vencedor é aquele que vencer em mais atributos.

Se uma carta vencer nos dois atributos, ela é a vencedora.

Se cada carta vencer em um atributo, o resultado é empate.

A Densidade Demográfica é o único atributo em que vence o menor valor.

O programa utiliza estruturas de decisão (if/else, switch, operador ternário) e menus dinâmicos, garantindo que o mesmo atributo não seja escolhido duas vezes.

*Regras da Comparação

População → vence o maior valor.

Área → vence o maior valor.

PIB → vence o maior valor.

Número de Pontos Turísticos → vence o maior valor.

Densidade Demográfica → vence o menor valor.

*Exemplo de Uso
Entrada (escolha do jogador):

Escolha primeiro atributo: 1 - População

Escolha segundo atributo: 5 - Densidade Demográfica

Saída (resultado):

=== Comparação entre Brasil e Argentina ===

Atributo 1: População
 - Brasil: 213000000
 - Argentina: 45000000
 -> Vencedor: Brasil

Atributo 2: Densidade Demográfica
 - Brasil: 25
 - Argentina: 16
 -> Vencedor: Argentina

Resultado Final: EMPATE!

*Tecnologias Utilizadas
Linguagem C
Estruturas condicionais (if/else, switch, operador ternário)
Estruturas de repetição para validação de entrada

*Como Executar
Copie o código em um arquivo super_trunfo.c.

Compile com:
gcc super_trunfo.c -o super_trunfo

Execute:
./super_trunfo

Observações
Você pode alterar os valores no código para adicionar outros países.
O sistema valida a entrada para evitar erros de escolha de atributos.