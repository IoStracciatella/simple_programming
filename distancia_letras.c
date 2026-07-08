#include <stdio.h>
#include <math.h>

/*

Essa é a forma fácil de fazer. Mas a gente vai fazer da forma difícil.

int main () {
    char letra1, letra2, distancia;

    scanf("%c %c", &letra1, &letra2);

    distancia = letra2 - letra1;

    printf("%d", distancia);

    return 0;
}
*/

int main () {
    char letras[26], letra1, letra2;
    int indice_letra1 = 0, indice_letra2 = 0, distancia = 0;

    // Tabela de equivalências entre letras e suas posições no alfabeto

    letras[0] = 'a';
    letras[1] = 'b';
    letras[2] = 'c';
    letras[3] = 'd';
    letras[4] = 'e';
    letras[5] = 'f';
    letras[6] = 'g';
    letras[7] = 'h';
    letras[8] = 'i';
    letras[9] = 'j';
    letras[10] = 'k';
    letras[11] = 'l';
    letras[12] = 'm';
    letras[13] = 'n';
    letras[14] = 'o';
    letras[15] = 'p';
    letras[16] = 'q';
    letras[17] = 'r';
    letras[18] = 's';
    letras[19] = 't';
    letras[20] = 'u';
    letras[21] = 'v';
    letras[22] = 'w';
    letras[23] = 'x';
    letras[24] = 'y';
    letras[25] = 'z';

    // Lendo quais caracteres foram inseridos pelo o usuário

    scanf("%c %c", &letra1, &letra2);

    // Um loop pra buscar qual o índice dos caracteres

    for (int i = 0; i < 25; i++) {
        if (letra1 == letras[i]) {
            indice_letra1 = i + 1;
        }

        if (letra2 == letras[i]) {
            indice_letra2 = i + 1;
        }
    }

    if (indice_letra1 == 0 || indice_letra2 == 0) {
        printf("Insira um valor valido.");
        return 1;
    }

    // Subtraindo um índice do outro para descobrir a distância entre as letras. Calculamos o módulo também para que a distância seja sempre positiva

    distancia = indice_letra2 - indice_letra1;
    abs(distancia);

    printf("%d", distancia);

    return 0;
}
