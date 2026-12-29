#include <iostream>
#include <limits>

int main() {
    int operador;
    double num1, num2, resultado;

    std::cout << "Calculadora em C++\n";
    std::cout << "=================\n";
    std::cout << "1 - Soma\n";
    std::cout << "2 - Subtracao\n";
    std::cout << "3 - Multiplicacao\n";
    std::cout << "4 - Divisao\n";
    std::cout << "Escolha uma operacao (1/2/3/4): ";

    if (!(std::cin >> operador) || operador < 1 || operador > 4) {
        std::cerr << "Opcao invalida. Escolha um numero de 1 a 4.\n";
        return 1;
    }

    std::cout << "Digite o primeiro numero: ";
    if (!(std::cin >> num1)) {
        std::cerr << "Entrada invalida para o primeiro numero.\n";
        return 1;
    }

    std::cout << "Digite o segundo numero: ";
    if (!(std::cin >> num2)) {
        std::cerr << "Entrada invalida para o segundo numero.\n";
        return 1;
    }

    switch (operador) {
        case 1:
            resultado = num1 + num2;
            break;
        case 2:
            resultado = num1 - num2;
            break;
        case 3:
            resultado = num1 * num2;
            break;
        case 4:
            if (num2 == 0) {
                std::cerr << "Nao e possivel dividir por zero.\n";
                return 1;
            }
            resultado = num1 / num2;
            break;
        default:
            return 1;
    }

    std::cout << "Resultado: " << resultado << '\n';
    return 0;
}
