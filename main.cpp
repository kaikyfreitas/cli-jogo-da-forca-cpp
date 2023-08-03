#include <iostream>
#include <fstream> // Biblioteca para manipulação de arquivos (file stream)
#include <string>
#include <vector>

// Função para exibir as instruções de uso
void exibirAjuda() {
    std::cout << "Uso: ./manipulador <comando> <arquivo> [conteudo]" << std::endl;
    std::cout << "Comandos:" << std::endl;
    std::cout << "  create <arquivo>         - Cria um arquivo vazio." << std::endl;
    std::cout << "  read   <arquivo>         - Le e exibe o conteudo de um arquivo." << std::endl;
    std::cout << "  write  <arquivo> <conteudo> - Escreve o conteudo em um arquivo (sobrescreve o existente)." << std::endl;
}

// A função main agora aceita argumentos de linha de comando
// argc: (argument count) número de argumentos
// argv: (argument vector) um array de strings com os argumentos
int main(int argc, char* argv[]) {
    // Se o usuário não passar argumentos suficientes, exibe a ajuda
    if (argc < 3) {
        exibirAjuda();
        return 1; // Retorna 1 para indicar um erro
    }

    // Converte os argumentos para std::string para facilitar o uso
    std::string comando = argv[1];
    std::string nomeArquivo = argv[2];

    if (comando == "create") {
        // Apenas abrir em modo de escrita já cria o arquivo
        std::ofstream arquivo(nomeArquivo);
        if (arquivo.is_open()) {
            std::cout << "Arquivo '" << nomeArquivo << "' criado com sucesso." << std::endl;
            arquivo.close();
        } else {
            std::cerr << "Erro ao criar o arquivo '" << nomeArquivo << "'." << std::endl;
            return 1;
        }
    } 
    else if (comando == "read") {
        std::ifstream arquivo(nomeArquivo); // ifstream para ler (input)
        if (arquivo.is_open()) {
            std::cout << "--- Conteudo de '" << nomeArquivo << "' ---" << std::endl;
            std::string linha;
            while (std::getline(arquivo, linha)) {
                std::cout << linha << std::endl;
            }
            arquivo.close();
        } else {
            std::cerr << "Erro: Nao foi possivel abrir o arquivo '" << nomeArquivo << "' para leitura." << std::endl;
            return 1;
        }
    } 
    else if (comando == "write") {
        if (argc < 4) {
            std::cout << "Erro: O comando 'write' requer um conteudo." << std::endl;
            exibirAjuda();
            return 1;
        }
        std::string conteudo = argv[3];

        // ofstream para escrever (output). Por padrão, ele sobrescreve o arquivo.
        std::ofstream arquivo(nomeArquivo); 
        if (arquivo.is_open()) {
            arquivo << conteudo << std::endl;
            std::cout << "Conteudo escrito em '" << nomeArquivo << "' com sucesso." << std::endl;
            arquivo.close();
        } else {
            std::cerr << "Erro ao abrir o arquivo '" << nomeArquivo << "' para escrita." << std::endl;
            return 1;
        }
    } 
    else {
        std::cout << "Erro: Comando '" << comando << "' desconhecido." << std::endl;
        exibirAjuda();
        return 1;
    }

    return 0; // Sucesso
}