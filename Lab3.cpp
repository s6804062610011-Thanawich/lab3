#include <stdio.h>
int main (){
	int t, s;
	scanf("%d", &t);
	s = 75 - t;
	if (t>=80){
		if (t>=100)
		printf("error score");
		else if (t>=85)
		printf("%d(A)",t);
		else if (t>=75)
		printf("%d(B)",t);
		else if (t>=68)
		printf("%d(C) need %d to Grade B",t,s);	
	}
	else {
		if(t>=55)
		printf("%d(D)",t);
		else if (t>=0)
		printf("%d(F)",t);
		else
		printf("error score");
	}
}

