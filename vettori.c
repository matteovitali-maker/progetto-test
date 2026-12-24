#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void fill(int vet[], int size) {
	for (int i = 0; i < size; i++) {
		vet[i] = rand()%10;
	}
}

int main() {
	
	srand(time(NULL));

	int v[10];

	fill(v, 10);

	return 0;
}
