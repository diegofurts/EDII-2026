#include <cstdio>

#define max 10000

int exponenciacao(int a, int b) {

	int e = 1;

	// linear
	for (int i=0; i < b; i++)
		e = (e*a) % max; 

	return e % max;

}

int main() {

	int a, b;

	// ler a e b, imprimir (a^b) % max
	scanf("%d %d ", &a, &b);
	printf("(%d^%d) mod %d = ", a, b, max);
	printf("%d\n", exponenciacao(a,b));

}