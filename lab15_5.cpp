#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void shuffle(int *,int *,int *,int *);

int main(){
	int a = 50, b = 100, c = 500, d = 1000;
	
	srand(time(0));	
	
	for(int i = 0;i < 10;i++){
	    shuffle(&a,&b,&c,&d);
	    cout << a << " " << b << " " << c << " " << d << endl;
	}
	
	return 0;
}

//Do not modify the code above this line
//Write definition of shuffle() using pointer after this line. 

void shuffle(int *a, int *b, int *c, int *d) {
    int* ptr[] = {a, b, c, d};
    
    for (int i = 0; i < 10; i++) {
        int idx1 = rand() % 4;
        int idx2 = rand() % 4;
        int temp = *ptr[idx1];
        *ptr[idx1] = *ptr[idx2];
        *ptr[idx2] = temp;
    }
}