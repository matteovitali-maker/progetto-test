#include<stdio.h>

void fill(int vet[], int size) {
	for (int i = 0; i < size; i++) {
		vet[i] = i;
	}
}

int main() {

	int v[10];

	fill(v, 10);

	return 0;
}
