#include <iostream>
#include <string>

using namespace std;

struct Funcionario {
    int prontuario;
    string nome;
    double salario;
};

Funcionario lista[100];
int total = 0;

int buscar(int prontuario) {
    for (int i = 0; i < total; i++) {
        if (lista[i].prontuario == prontuario) {
            return i;
        }
    }
    return -1;
}

void incluir() {
    int p;
    cout << "Prontuario: ";
    cin >> p;

    if (buscar(p) != -1) {
        cout << "Prontuario ja existente!\n";
        return;
    }

    Funcionario f;
    f.prontuario = p;

    cout << "Nome: ";
    cin >> f.nome;

    cout << "Salario: ";
    cin >> f.salario;

    lista[total] = f;
    total++;

    cout << "Funcionario cadastrado!\n";
}

void excluir() {
    int p;
    cout << "Prontuario para excluir: ";
    cin >> p;

    int pos = buscar(p);

    if (pos == -1) {
        cout << "Funcionario nao encontrado!\n";
        return;
    }

    for (int i = pos; i < total - 1; i++) {
        lista[i] = lista[i + 1];
    }

    total--;

    cout << "Funcionario excluido!\n";
}

void pesquisar() {
    int p;
    cout << "Prontuario para pesquisar: ";
    cin >> p;

    int pos = buscar(p);

    if (pos == -1) {
        cout << "Funcionario nao encontrado!\n";
        return;
    }

    cout << "Nome: " << lista[pos].nome << endl;
    cout << "Salario: " << lista[pos].salario << endl;
}

void listar() {
    double soma = 0;

    if (total == 0) {
        cout << "Lista vazia!\n";
        return;
    }

    for (int i = 0; i < total; i++) {
        cout << "\nProntuario: " << lista[i].prontuario << endl;
        cout << "Nome: " << lista[i].nome << endl;
        cout << "Salario: " << lista[i].salario << endl;
        soma += lista[i].salario;
    }

    cout << "\nTotal dos salarios: " << soma << endl;
}

int main() {
    int op;

    do {
        cout << "\n0 - Sair\n";
        cout << "1 - Incluir\n";
        cout << "2 - Excluir\n";
        cout << "3 - Pesquisar\n";
        cout << "4 - Listar\n";
        cout << "Opcao: ";
        cin >> op;

        switch (op) {
            case 1: incluir(); break;
            case 2: excluir(); break;
            case 3: pesquisar(); break;
            case 4: listar(); break;
        }

    } while (op != 0);

    return 0;
}
