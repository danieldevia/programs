#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <stdbool.h>
#include <string.h>
#include <time.h>

// 1. Escribir una función que intercambie el valor de dos variables utilizando punteros.

void intercambiar (int *a,int *b){
    int aux;
    aux = *a;
    *a = *b;
    *b = aux;
};

// 2. Crear una función que sume dos matrices de enteros utilizando aritmética de punteros para iterar.

void sumarmatriz(int*matriz1, int *matriz2, int *matrizf, int filas,int columnas){
    for(int i = 0;i<filas; i++){
        for (int j = 0; j < columnas; j++){
            *(matrizf + (i * columnas) + j) = *(matriz1 + (i * columnas) + j) + *(matriz2 + (i * columnas) + j);
        };
    };
};

// 3. Crear una función para determinar si un arreglo contiene un valor específico utilizando únicamente punteros.

void encontrar(int *arreglo, int valor, int tamano){
    for(int i = 0;i<tamano; i++){
        if (*(arreglo + i ) == valor){
            printf ("El valor fue encontrado \n");
        };
    }; 
};

// 4. Desarrollar una función que elimine espacios de una cadena de caracteres utilizando punteros.

void eliminarEspacios(char *cadena) {
    char *origen = cadena;  
    char *destino = cadena; 

    while (*origen != '\0') { 
        if (*origen != ' ') {       
            *destino = *origen;     
            destino++;              
        }
        origen++;                   
    }
    *destino = '\0'; 
};

// 5. Implementar una función que concatene dos strings utilizando punteros y sin usar funciones de biblioteca.

void concatenar(char *cadena, char *cadena2) {

    while (*cadena != '\0') { 
        cadena++;                   
    }
    *cadena = ' '; 
    while (*cadena2 != '\0') { 
        *(cadena + 1) = *cadena2;
        cadena++;
        cadena2++;                   
    };
};

// 6. Escribir un programa que ordena un array utilizando el algoritmo de la burbuja y punteros para iterar sobre los elementos.

void burbuja(int *arr, int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            // Comparar usando punteros
            if (*(arr + j) > *(arr + j + 1)) {
                // Intercambiar usando punteros
                temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
}

// 7. Realizar una función que reciba dos arreglos de enteros como parámetros y calcule su producto escalar solo a través de punteros.

int escalar(int *arreglo,int *arreglo2, int tam) {
	int esc = 0, i = 0;
	while(i < tam) {
		esc = esc + (*arreglo) * (*arreglo2);
		arreglo++;
		arreglo2++;
		i++;
	}
	return esc;
}

// 8. Escribir recursivamente una función que calcule la potencia utilizando punteros para pasar los parámetros por referencia.

int potencia(int *base,int *expo){
    int aux = *expo;
    int resul = *base;
    while (aux != 1){
        resul = resul * (*base);
        aux -- ;
    }
    return resul;
}

// 9. Crear una función que reciba una matriz como parámetro e invierta sus columnas usando aritmética de punteros.

void invertirColumnas(int *matriz, int filas, int columnas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas / 2; j++) {

            int k = columnas - 1 - j;

            int *a = matriz + i * columnas + j;
            int *b = matriz + i * columnas + k;

            int temp = *a;
            *a = *b;
            *b = temp;
        }
    }
}

// 10. Implementar una función para multiplicar dos matrices cuadradas utilizando solo aritmética de punteros para iterar.

void multiplicar(int *A, int *B, int *C, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            *(C + i * n + j) = 0;  // Inicializar
            for (int k = 0; k < n; k++) {
                *(C + i * n + j) += (*(A + i * n + k)) * (*(B + k * n + j));
            }
        }
    }
}

// 11. Desarrollar un programa que codifique una palabra en código Morse utilizando arreglos de punteros

char *morse[] = {
    ".-", "-...", "-.-.", "-..", ".", "..-.", "--.", "....", "..",  // A-I
    ".---", "-.-", ".-..", "--", "-.", "---", ".--.", "--.-", ".-.", // J-R
    "...", "-", "..-", "...-", ".--", "-..-", "-.--", "--.."         // S-Z
};

void convertirAMorse(char *palabra) {
    while (*palabra) {
        if (isalpha(*palabra)) { // Solo letras
            char mayus = toupper(*palabra); 
            printf("%s ", morse[mayus - 'A']); // Usamos el arreglo de punteros
        } else if (*palabra == ' ') {
            printf(" / "); // Separador para espacio entre palabras
        }
        palabra++;
    }
    printf("\n");
}

// 12. Realizar una función que retorne si una matriz es simétrica o no usando solo punteros para iterar sobre sus elementos.

bool simetrica(int *matriz, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) { 
            int a = *(matriz + i*n + j); 
            int b = *(matriz + j*n + i); 
            if (a != b) {
                return false; 
            }
        }
    }
    return true; 
}

// 13. Escribir una función que llene dinámicamente un arreglo bidimensional con números primos utilizando calloc.

bool esPrimo(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int* crearMatrizPrimos(int filas, int columnas) {
    int *matriz = calloc(filas * columnas, sizeof(int));  
    if (matriz == NULL) {
        printf("Error al reservar memoria\n");
        exit(1);
    }

    int num = 2;
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            while (!esPrimo(num)) num++;  
            *(matriz + i * columnas + j) = num;
            num++;
        }
    }

    return matriz; 
}

// 14. Crear una función que retorne un puntero a una copia invertida de una cadena recibida como parámetro.

char* invertirCadena(const char* cadena) {
    int len = strlen(cadena); 

    char *invertida = (char*) malloc((len + 1) * sizeof(char));
    if (invertida == NULL) {
        printf("Error al reservar memoria\n");
        exit(1);
    }

    for (int i = 0; i < len; i++) {
        *(invertida + i) = *(cadena + (len - 1 - i));
    }

    *(invertida + len) = '\0'; 

    return invertida; 
}

// 15. Desarrollar una función que retorne un string dinámico con los dígitos hexadecimales de un entero recibido como parámetro.

char* aHexadecimal(int numero) {
    // Reservamos suficiente espacio (32 bits -> máx 8 dígitos hex + "0x" + '\0')
    char *hex = (char*) malloc(11 * sizeof(char));
    if (hex == NULL) {
        printf("Error al reservar memoria\n");
        exit(1);
    }

    sprintf(hex, "0x%X", numero);

    return hex; 
}

// 16. Escribir una función recursiva para multiplicar dos matrices utilizando memoria dinámica.

void multiplicarRec(int *A, int *B, int *C, int n, int i, int j, int k) {
    if (i >= n) return; // fin de la recursión

    if (j < n) {
        if (k < n) {
            *(C + i*n + j) += (*(A + i*n + k)) * (*(B + k*n + j));
            multiplicarRec(A, B, C, n, i, j, k + 1);
        } else {
            multiplicarRec(A, B, C, n, i, j + 1, 0);
        }
    } else {
        multiplicarRec(A, B, C, n, i + 1, 0, 0);
    }
}

// 17. Implementar una función que imprima los elementos distintos de dos arreglos dinámicos ordenados de enteros recibidos como argumento.

void imprimirDistintos(int *arr1, int n1, int *arr2, int n2) {
    int i = 0, j = 0;

    while (i < n1 && j < n2) {
        if (*(arr1 + i) < *(arr2 + j)) {
            printf("%d ", *(arr1 + i));
            i++;
        } else if (*(arr1 + i) > *(arr2 + j)) {
            printf("%d ", *(arr2 + j));
            j++;
        } else {
            i++;
            j++;
        }
    }

    while (i < n1) {
        printf("%d ", *(arr1 + i));
        i++;
    }

    while (j < n2) {
        printf("%d ", *(arr2 + j));
        j++;
    }

    printf("\n");
}

// 18. Desarrollar un programa que codifique una cadena de texto a código Gray utilizando arreglos dinámicos de punteros y bitwise operations.

char *byte_a_gray_str(unsigned char c) {
    unsigned char g = c ^ (c >> 1);    
    char *s = malloc(9);               
    for (int b = 7; b >= 0; --b) {
        s[7 - b] = ((g >> b) & 1) ? '1' : '0';
    }
    s[8] = '\0';
    return s;
}

char **texto_a_gray(const char *texto, size_t *n) {
    *n = strlen(texto);
    char **arr = malloc(*n * sizeof(char *));
    for (size_t i = 0; i < *n; i++) {
        arr[i] = byte_a_gray_str((unsigned char)texto[i]);
    }
    return arr;
}

// 19. Crear una función que imprima los elementos de un arreglo en espiral utilizando aritmética de punteros anidada.


void imprimirEspiral(int filas, int colm, int M[filas][colm]) {
    int top = 0, bottom = filas - 1;
    int izq = 0, right = colm - 1;

    while (top <= bottom && izq <= right) {

        for (int j = izq; j <= right; ++j)
            printf("%d ", *(*(M + top) + j));
        top++;

        for (int i = top; i <= bottom; ++i)
            printf("%d ", *(*(M + i) + right));
        right--;

        if (top <= bottom) {
            for (int j = right; j >= izq; --j)
                printf("%d ", *(*(M + bottom) + j));
            bottom--;
        }

        if (izq <= right) {
            for (int i = bottom; i >= top; --i)
                printf("%d ", *(*(M + i) + izq));
            izq++;
        }
    }
    printf("\n");
}

//20. Implementar una función que retorne una matriz aleatoria invertible generada dinámicamente utilizando calloc, free y srand.

int determinante(int *mat, int n) {
    if (n == 1)
        return *mat;

    if (n == 2)
        return (*(mat) * *(mat + 3)) - (*(mat + 1) * *(mat + 2));

    if (n == 3) {
        int a = *(mat + 0*n + 0), b = *(mat + 0*n + 1), c = *(mat + 0*n + 2);
        int d = *(mat + 1*n + 0), e = *(mat + 1*n + 1), f = *(mat + 1*n + 2);
        int g = *(mat + 2*n + 0), h = *(mat + 2*n + 1), i = *(mat + 2*n + 2);

        return a*(e*i - f*h) - b*(d*i - f*g) + c*(d*h - e*g);
    }

    return 0;
}

int* generarMatrizInvertible(int n) {
    int *mat = NULL;
    int det = 0;

    do {
        if (mat) free(mat);  
        mat = (int*) calloc(n * n, sizeof(int));

        for (int i = 0; i < n * n; i++) {
            *(mat + i) = rand() % 10;  
        }

        det = determinante(mat, n);
    } while (det == 0);  

    return mat;
}

void imprimirMatriz(int *mat, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%2d ", *(mat + i*n + j));
        }
        printf("\n");
    }
}


int main(){
    
    //ejemplo ejercicio 1

    int x = 4, y = 9;
    intercambiar(&x,&y);
    printf ("x = %d,y = %d \n \n", x,y);

    //ejemplo ejercicio 2

    int matriz [3][3]= {{2,4,5},{3,6,7},{3,4,6}};
    int matriz2 [3][3]= {{3,4,6},{3,6,4},{3,4,6}};
    int resul [3][3]= {{0,0,0},{0,0,0},{0,0,0}};
    int filas = 3, columnas = 3;

    sumarmatriz(&matriz[0][0],&matriz2[0][0],&resul[0][0],filas,columnas);

    printf("Matriz resultado:\n");
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            printf("%d ", resul[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    // Ejemplo ejercicio 3 

    int arreglo[3] = {5,2,3};
    int tam = 3;

    encontrar(arreglo, 5, tam);

    // Ejemplo ejercicio 4
    char texto[] = "buenas, como vamos"; 

    printf("\nOriginal: \"%s\"\n", texto);
    eliminarEspacios(texto);
    printf("Sin espacios: \"%s\"\n \n", texto);

    // Ejemplo ejercicio 5

    char texto1[50] = "Como";  
    char texto2[] = "vamos";

    concatenar(texto1, texto2);

    printf("Resultado: %s\n\n", texto1);

    // Ejemplo ejercicio 6

    burbuja(arreglo, 3);

    printf("Array ordenado:\n");
    for (int i = 0; i < 3; i++) {
        printf("%d ", *(arreglo + i));
    }
    printf("\n \n");

    // Ejemplo ejercicio 7

    int array[3] = {2,3,4};
	int array2[3] = {1,2,3};
	int c;
	c = escalar(array,array2,3);
	printf("el producto escalar es %d \n \n",c);

    // Ejemplo ejercicio 8

    x = 2, y = 4;
	
	printf("el resultado es %d \n \n",potencia(&x,&y));

    // Ejemplo ejercicio 9

    invertirColumnas(&matriz[0][0],3,3);

    printf("Matriz resultado:\n");
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    // Ejemplo ejercicio 10

    multiplicar (&matriz[0][0],&matriz2[0][0],&resul[0][0],3);

    printf("Matriz resultado:\n");
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            printf("%d ", resul[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    // Ejemplo ejercicio 11

    char palabra[] = "Hola Mundo";

    printf("Palabra: %s\n", palabra);
    printf("En Morse: \n");
    convertirAMorse(palabra);
    printf("\n");

    // Ejemplo ejercicio 12

    int matriz1[3][3] = {
        {1, 2, 3},
        {2, 5, 6},
        {3, 6, 9}
    };

    if(simetrica(&matriz1[0][0], 3)){
        printf ("Es simetrica \n \n");
    }

    // Ejemplo ejercicio 13

    filas = 3;
    columnas = 3;

    int *mat = crearMatrizPrimos(filas, columnas);

    // Imprimir matriz
    printf("Matriz de primos:\n");
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            printf("%3d ", *(mat + i * columnas + j));
        }
        printf("\n");
    }

    free(mat); 

    //Ejemplo ejercicio 14

    char palabra1[] = "programacion";
    char *copiaInvertida = invertirCadena(palabra1);

    printf("\nOriginal: %s\n", palabra1);
    printf("Invertida: %s\n \n", copiaInvertida);

    free(copiaInvertida); 
    
    // Ejemplo ejercicio 15

    int numero = 90359634; 
    char *hexStr = aHexadecimal(numero);

    printf("Numero decimal: %d\n", numero);
    printf("En hexadecimal: %s\n\n", hexStr);

    free(hexStr); 

    // Ejemplo ejercicio 16

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            resul[i][j] = 0;
        }
    }

    multiplicarRec(&matriz[0][0], &matriz2[0][0], &resul[0][0], 3, 0, 0, 0);

    // Mostrar resultado
    printf("Matriz resultado:\n");
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            printf("%d ", resul[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    //Ejemplo ejercicio 17

    int datos1[] = {1, 3, 4, 7, 9};
    int datos2[] = {2, 3, 5, 7, 8, 10};

    printf("Elementos distintos:\n\n");
    imprimirDistintos(datos1, 5, datos2, 6);
    printf("\n");

    //Ejemplo ejercicio 18

    char texto3[] = "HOLA";
    for (int i = 0; texto3[i] != '\0'; i++) {
        char *gray = byte_a_gray_str(texto3[i]);
        printf("'%c' -> %s\n", texto3[i], gray);
        free(gray);
    }
    printf("\n");

    // Ejemplo ejercicio 19
     int A[4][5] = {
        {  1,  2,  3,  4,  5},
        { 16, 17, 18, 19,  6},
        { 15, 24, 25, 20,  7},
        { 14, 13, 12, 11,  8}
    };

    imprimirEspiral(4, 5, A);

    printf("\n");

    // Ejemplo ejercicio 20

     srand(time(NULL)); 

    int n = 3;
    int *matriz3 = generarMatrizInvertible(n);

    printf("Matriz invertible generada:\n");
    imprimirMatriz(matriz3, n);

    printf("Determinante = %d\n", determinante(matriz3, n));

    free(matriz3); 

    return 0;
}
