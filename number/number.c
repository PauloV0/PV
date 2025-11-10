#include <stdio.h>


Number Operation_Sum(Number* left, Number* right);
Number Operation_Sub(Number* left, Number* right);
Number Operation_Mult(Number* left, Number* right);
Number Operation_Div(Number* left, Number* right);

typedef struct number{
        int n;
        int d;

} Number;


typedef struct Operation{
        char code;
        OpeFunc func;

} Operation;


typedef struct expression{
        Number* left;
        Number* right;
        Operation* operation;
} Expression;

typedef Number* (*funcOpe) (Number* left, Number* right);

int main(){
	int tests;
	scanf("%d", &tests);
	for(int i = 0; i < tests; i++){
	  Expression* expression = Expression_Read();
	  Number* number = Expression_Solve(expression);
	  Number* numberSimplified = Number_Simplify(number);
	  Number_Print(number);
	  printf("=");
	  Number_Print(numberSimplified);
	  printf("\n");	

	}

return 0;
}

void Number_Print (Number* number){
	printf("%d/%d", number->n; number->d);

}

int gcd(int a, int b){
 	if(b == 0){
	return a;

	}

} return gcd 


Number Number_Simplify(Number* number){
	int p = gcd(Number->n, Number->d);
	simplified->n = number->n / p;
	simplified->d = number->d / p;
	return simplified;
}
