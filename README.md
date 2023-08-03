# Manipulador de Arquivos de Linha de Comando em C++

![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?logo=cplusplus)
![License](https://img.shields.io/badge/license-MIT-blue.svg)

Uma ferramenta de linha de comando (CLI) escrita em C++ para realizar operações básicas de manipulação de arquivos de texto, como criar, ler e escrever. Este projeto foca no uso de **argumentos de linha de comando** para controle e na biblioteca `<fstream>` para I/O (Input/Output) de arquivos.

## ✨ Features

-   **Criação de Arquivos:** Cria um novo arquivo vazio com o nome especificado.
-   **Leitura de Arquivos:** Lê o conteúdo completo de um arquivo de texto e o exibe no terminal.
-   **Escrita em Arquivos:** Escreve um novo conteúdo em um arquivo, sobrescrevendo qualquer conteúdo existente.
-   **Controle via Argumentos:** O programa é controlado por argumentos passados diretamente na linha de comando, em vez de um menu interativo.
-   **Uso de `<fstream>`:** Utiliza `std::ifstream` e `std::ofstream` para gerenciar os fluxos de entrada e saída de arquivos de forma segura.

## 📦 Pré-requisitos

É necessário um compilador C++, como o **g++**.

## ▶️ Como Compilar e Executar

1.  **Abra o terminal** na pasta raiz do projeto (preferencialmente o **Git Bash** no Windows).

2.  **Compile o código-fonte:**
    ```bash
    g++ main.cpp -o manipulador
    ```

3.  **Execute o programa** passando os argumentos necessários.

## ⚙️ Comandos de Uso

O programa segue o formato: `./manipulador <comando> <arquivo> [conteudo]`

### Para criar um arquivo:
Cria um arquivo vazio chamado `meu_arquivo.txt`.
```bash
./manipulador create meu_arquivo.txt