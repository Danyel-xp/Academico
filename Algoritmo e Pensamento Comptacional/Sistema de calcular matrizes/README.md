

<div align="center">
  
# Sistema de Operações com Matrizes
  
![C](https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white)
![GCC](https://img.shields.io/badge/GCC-2D2D2D?style=for-the-badge&logo=gnu&logoColor=white)
![Git](https://img.shields.io/badge/Git-F05032?style=for-the-badge&logo=git&logoColor=white)


</div>

---

Projeto desenvolvido em linguagem C durante a disciplina de **Algoritmo e Pensamento Computacional**, com o objetivo de aplicar conceitos de programação na criação de um sistema capaz de realizar operações matemáticas com matrizes.

O programa permite cadastrar múltiplas matrizes, selecionar operações matemáticas e visualizar os resultados diretamente no terminal. Sua implementação utiliza alocação dinâmica de memória e funções modularizadas para organizar as operações.

## Funcionalidades

- **Cadastro de matrizes:** permite definir a quantidade de matrizes, suas dimensões e seus elementos.
- **Adição:** realiza a soma entre matrizes de mesmas dimensões.
- **Subtração:** realiza a diferença entre matrizes de mesmas dimensões.
- **Multiplicação:** executa a multiplicação de matrizes com dimensões compatíveis.
- **Divisão matricial:** realiza a divisão utilizando a matriz inversa.
- **Matriz inversa:** calcula a inversa pelo método de Gauss-Jordan.
- **Validação de dimensões:** verifica a compatibilidade entre as matrizes antes das operações.
- **Gerenciamento de memória:** utiliza alocação dinâmica e libera a memória após a execução.

## Tecnologias utilizadas

- Linguagem C
- Biblioteca `stdio.h`
- Biblioteca `stdlib.h`
- Biblioteca `math.h`

## Requisitos

Para executar o projeto, é necessário possuir:

- Compilador GCC.
- Terminal ou ambiente de desenvolvimento compatível com C.

## Como executar

**1. Clone o repositório:**

```bash
git clone https://github.com/Danyel-xp/Academico.git
```

**2. Acesse a pasta do projeto:**

```bash
cd "Academico/Algoritmo e Pensamento Comptacional/Sistema de calcular matrizes"
```

**3. Compile os arquivos:**

```bash
gcc main.c utils.c -o matrizes -lm
```

**4. Execute o programa:**

```bash
./matrizes
```

## Estrutura do projeto

```text
Sistema de calcular matrizes/
│
├── main.c      # Função principal e menu de operações
├── utils.c     # Implementação das funções e cálculos
├── utils.h     # Declarações de funções e estrutura Matriz
└── README.md   # Documentação do projeto
```

## Autor

**Daniel Rodrigues**

Estudante de Ciência da Computação, interessado em desenvolvimento de software e aprofundamento em lógica de programação.

[GitHub](https://github.com/Danyel-xp) | [LinkedIn](https://linkedin.com/in/danyelrodrigues/)
