# 🧮 Cálculo Numérico Computacional

Repositório dedicado às implementações, algoritmos e trabalhos desenvolvidos na disciplina de **Cálculo Numérico Computacional** do curso de **Engenharia da Computação** no **IFMS** (Campus Três Lagoas).

> *"Porque o Senhor dá a sabedoria, e da sua boca vem o conhecimento e o entendimento." - Provérbios 2:6*

**👨‍🎓 Aluno:** Pedro Lucas Lima Sperandio  
**👨‍🏫 Professor:** Hiroshi Nakamura  
**🦊 Repositório:** GitLab (`@hiroshi_nakamura`)

---

## 🚀 Trabalhos e Implementações

### 🔹 1º Bimestre

* **Zeros de Funções Reais — Dicotomia e Newton-Raphson**
  * **Arquivos:** `pedro_sperandio_dicotomia_newtonraphson_1_5.c` e `pedro_sperandio_dicotomia_newtonraphson_6_8.c`
  * **Descrição:** Cálculo numérico de raízes de funções algébricas e transcendentes com controle de precisão e limite de iterações, estruturado com menus interativos em laço de repetição:
    * **Itens 1 a 5:** Método da Dicotomia (Bisseção) com precisão de $10^{-4}$.
    * **Itens 6 a 8:** Método de Newton-Raphson com critério de parada em até 10 iterações.
  * **Como compilar e executar:**
    ```bash
    make all
    ./pedro_sperandio_dicotomia_newtonraphson_1_5
    ./pedro_sperandio_dicotomia_newtonraphson_6_8
    ```
  * **Limpeza dos binários:**
    ```bash
    make clean
    ```

*(Novos módulos serão adicionados conforme o avanço do semestre).*

---

## 📏 Padrões de Código da Disciplina

Todos os códigos deste repositório seguem rigorosamente as diretrizes estabelecidas para a unidade curricular:

* **Ambiente Alvo:** Debian GNU/Linux (arquitetura Intel x86-64).
* **Automação:** `Makefile` obrigatório contendo os alvos padrão `all` e `clean`.
* **Codificação e Formatação:** Estritamente **ASCII** (incluindo comentários), indentação de **2 espaços** (`0x20`) por nível lógico e proibição de tabulações (`0x09`) nos arquivos-fonte.
* **Convenções em C/C++:** Identificadores (funções e variáveis) em **Português Brasileiro**, tipo de retorno na linha anterior ao nome da função e ausência de `typedef` e `goto`.
* **Nomenclatura:** Arquivos nomeados no padrão `pedro_sperandio_<assunto>.<ext>` utilizando apenas caracteres ASCII minúsculos, dígitos e sublinhado.

---

## ⚙️ Tecnologias e Ferramentas

* **Linguagens:** C (`.c`), C++ (`.C`) e Assembly AT&T (`.s`)
* **Compiladores:** `gcc`, `g++` e `as` (GNU Toolchain)
* **Build & Versionamento:** GNU Make e GitLab
