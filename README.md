# ⚓ Batalha Naval em C

Um jogo de Batalha Naval jogável contra a máquina, escrito em linguagem C. Você caça uma frota de navios escondidos num tabuleiro 10×10, atirando por coordenadas até afundar todos.

Como o meu outro projeto (Super Trunfo), este repositório documenta a **evolução passo a passo** — cada arquivo é uma etapa, com complexidade crescente. Projeto de estudo, construído do zero.

---

## 📚 A evolução, passo a passo

### 1️⃣ `01_tabuleiro.c` — O mar
O tabuleiro 10×10 com números nas bordas, desenhado por funções.

**Conceitos:** matriz (array 2D `char tabuleiro[10][10]`), laço dentro de laço (`for` aninhado) para percorrer a grade, e a criação das minhas próprias funções (`inicializarTabuleiro`, `exibirTabuleiro`).

### 2️⃣ `02_navio.c` — Posicionar um navio
A máquina coloca um navio horizontal de 3 casas numa posição aleatória **que caiba** dentro do tabuleiro.

**Conceitos:** números aleatórios (`rand`, `srand`, `time`), laço `do-while` para re-sortear até a posição caber, e a ideia do navio como várias casas seguidas (`coluna + j`).

### 3️⃣ `03_jogo_um_navio.c` — O jogo
O navio fica **escondido**. O jogador atira por coordenadas até afundá-lo. Acerto vira `X`, água vira `o`.

**Conceitos:** parâmetro extra na função (`mostrarNavios`) usando o operador lógico `&&`, laço `while` que roda até afundar, contador de acertos, e uma decisão de três casos (acerto / água / casa já atirada).

### 4️⃣ `04_frota_completa.c` — A frota (versão final)
Vários navios, **horizontais e verticais**, posicionados pela máquina sem se sobrepor. O jogador caça a frota inteira.

**Conceitos:** `#define` (constantes com nome, fáceis de ajustar), a função `posicionarNavio`, orientação aleatória (`rand() % 2`), o "passo de direção" (`dLinha`/`dColuna`) que une horizontal e vertical numa única fórmula, e uma variável-bandeira (`podeColocar`) que valida a borda (`||`) e a sobreposição antes de colocar cada navio.

---

## ▶️ Como compilar e rodar

Com o **GCC** instalado:

```bash
gcc 04_frota_completa.c -o batalha
./batalha
```

Sem instalar nada, dá para rodar no navegador no [OnlineGDB](https://www.onlinegdb.com/online_c_compiler): cole o código, clique em *Run* e digite as coordenadas (linha e coluna) no console.

**Símbolos do tabuleiro:** `~` água · `N` navio (escondido durante o jogo) · `X` acerto · `o` tiro na água.

---

## 🧠 Conceitos de C exercitados

- Matrizes (arrays 2D) e indexação por `[linha][coluna]`
- Laços `for` aninhados, `while` e `do-while`
- Funções próprias com parâmetros (incluindo passar uma matriz)
- Constantes com `#define`
- Números aleatórios (`rand`, `srand`, `time`)
- Operadores lógicos (`&&`, `||`) e o operador ternário
- Estruturas de decisão `if` / `else if` / `else`

---

## 👤 Autor

**[Seu Nome aqui]** — projeto de estudo de programação em C.

*Sinta-se à vontade para clonar, rodar e adaptar.*
