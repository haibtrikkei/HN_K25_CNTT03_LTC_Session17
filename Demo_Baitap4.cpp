#include <stdio.h>
#include <string.h>
#define MAX 200

int main(){
	char str[MAX], ch;
	printf("Nhap vao chuoi bat ki: ");
	fgets(str,MAX,stdin);
	str[strcspn(str,"\n")] = '\0';
	
	printf("\nChuoi vua nhap: %s",str);
	
	printf("\nNhap vao ki tu can xoa: ");
	ch = getchar();
	
	int n = strlen(str);
	for(int i=0;i<n;i++){
		if(str[i]==ch){
			//xoa ki tu tai vi tri i
			for(int j=i;j<n-1;j++){
				str[j] = str[j+1];
			}
			str[n-1] = '\0';
			n--;
			i--;
		}
	}
	printf("\nChuoi con lai: %s",str);
}

