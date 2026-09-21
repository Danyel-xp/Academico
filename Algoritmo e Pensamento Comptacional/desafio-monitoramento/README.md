<div align="center">

# Monitor de Temperatura em C

![C](https://img.shields.io/badge/C-Programming-blue?style=for-the-badge&logo=c)
![Terminal](https://img.shields.io/badge/Terminal-lightgrey?style=for-the-badge)
![GCC](https://img.shields.io/badge/GCC-Compiler-orange?style=for-the-badge&logo=gnu)
 
**Projeto desenvolvido para praticar os fundamentos da linguagem C com um monitor de temperatura executado pelo terminal**
 
</div>

## Sobre o projeto
Este projeto foi desenvolvido com o objetivo de praticar lógica de programação e os fundamentos da linguagem C, criando um monitor que registra temperaturas digitadas pelo usuário e calcula estatísticas em tempo real.
 
Foram praticados conceitos como:
 
- Variáveis e tipos de dados (`int`, `double`, `char`)
- Vetores (arrays)
- Estruturas de decisão (`if`, `else if`, `else`)
- Estruturas de repetição (`do...while` e `for`)
- Controle de fluxo com `break` e `continue`
- Leitura de texto com `fgets` e conversão com `sscanf`
- Validação de entrada do usuário (letras, linhas vazias)
- Constantes com `#define`
- Cores no terminal com códigos ANSI
## Características da aplicação
 
É um monitor de temperatura executado diretamente pelo terminal.
 
O usuário digita as temperaturas (em °C) uma a uma, e o programa classifica cada leitura assim que ela é registrada. Ao final, é exibido um resumo com:
 
- Quantidade de temperaturas capturadas
- Média das temperaturas
- Maior temperatura
- Menor temperatura
- Quantidade de alertas
- Status da temperatura
Exemplo de execução:
 
## Teste 1 : Temperaturas Altas

![alt text](imagens/imagem1.png)

<details> 

<summary> Outros testes</summary>
<summary> Teste 2: Temperaturas normais</summary>

![alt text](imagens/imagem2.png)

<summary> Teste 3: Temperaturas muito altas</summary>

![alt text](imagens/imagem3.png)

<summary> Teste 4: Entrada com letras</summary>

![alt text](imagens/imagem4.png)
</details>
 
### Status da temperatura
 
Cada leitura recebe um status, exibido com uma cor diferente no terminal:
 
| Temperatura | Status |
|---|---|
| abaixo de 0 °C | CONGELANTE |
| de 0 °C até menos de 15 °C | FRIO |
| de 15 °C até menos de 25 °C | AGRADAVEL |
| de 25 °C até menos de 35 °C | QUENTE |
| 35 °C ou mais | ALERTA - MUITO QUENTE |
 
O **status final** mostrado no resumo corresponde ao da **última temperatura** registrada.
 
### Regras do programa
 
- O programa aceita até **10 temperaturas** por execução.
- Digitar **S** ou **s** encerra as leituras a qualquer momento e mostra o resumo do que já foi registrado.
- Se o usuário digitar letras ou uma linha vazia, o programa avisa que a entrada é inválida e pede a leitura novamente, **sem contar** a tentativa.
- Cada temperatura no status **ALERTA - MUITO QUENTE** soma 1 no contador de alertas. Ao ultrapassar **3 alertas**, as leituras são encerradas automaticamente.

### Configuração
 
Os limites do programa ficam no início do arquivo `monitoramento.c` e podem ser alterados:
 
```c
#define TOTAL_TEMPS 10   // máximo de temperaturas por execução
#define MAX_ALERTA 3     // acima disso, as leituras são encerradas
```
 
## Dependências
Instale as dependências necessárias:
- [GCC](https://gcc.gnu.org/) (compilador de C). No Windows, uma opção é instalar pelo [MSYS2](https://www.msys2.org/)
- [Git](https://git-scm.com/install/)
## Requisitos para execução
Clone o repositório:
 
```
git clone https://github.com/Danyel-xp/desafio-monitoramento.git
```
 
Entre no diretório `desafio-monitoramento/` e compile o programa:
 
```
gcc monitoramento.c -o monitoramento
```
 
Execute:
 
```
./monitoramento
```
 
No Windows, execute com:
 
```
monitoramento.exe
```
 
> Atencão : As cores do status usam códigos ANSI. Elas funcionam nos terminais atuais (Linux, macOS, Windows Terminal e PowerShell recente), mas podem aparecer como símbolos estranhos em versões antigas do Prompt de Comando do Windows.
 