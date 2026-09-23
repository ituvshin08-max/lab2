#include "sort.h"
void read(int a[], int n)
{
	int i;
	for (i = 0; i < n; i++)
            scanf("%d", &a[i]);
}

void print(int a[], int n)
{
	int i;
	for (i = 0; i < n; i++)
		printf("%d ", a[i]);
	printf("\n");
}

void insertion_sort(int a[], int n)
{
	int i, t, j;
	for(i = 1;i < n;i++){
		for(j = i;j >0;j--){
			if(a[j] < a[j - 1]){
				t = a[j - 1];
				a[j - 1] = a[j];
				a[j] = t;
			}
			else 
				break;
		}
	}
}

void selection_sort(int a[], int n)
{
	int i, t, m;
	for(i = 0;i < n;i++){
		m = i;
		for(int j = i + 1; j < n; j++){
		if(a[m] > a[j]){
			m = j;
			}
		}
		if(i != m){
			t = a[i];
			a[i] = a[m];
			a[m] = t;
		}
	}
}


void bubble_sort(int a[], int n)
{
    int i, j, t;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
}
	

