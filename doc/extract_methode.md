# Extract Methode

Ziel ist es Code in eine Methode auszulagern, so dass dieser Code an mehreren Stellen aufgerufen weden kann.

## Asugangssituation

```C
int main(int argc, char *argv[1]){

    int x = 3;
    int y = 5;

    printf("Start: x = %i, y = %i\n", x, y);

    //swap: tauschen von den Werten in x und y
    //TODO: Erstelle eine Methode swap

    
    int temp = x;   
    x = y;
    y = temp;


    printf("Swap: x = %i, y = %i\n", x, y);
}   
```
## Zielzustand

Aufgabe: Methode `swap`extrahieren, so dass man dieses mehrmals verwenden kann.

```C
int swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(int argc, char *argv[1]){

    int x = 3;
    int y = 5;

    printf("Start: x = %i, y = %i\n", x, y);

    swap(&x,&y);

    printf("Swap: x = %i, y = %i\n", x, y);

}
```