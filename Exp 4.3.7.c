/*4.3.7*/
int main(){
	int i,k,j;
	printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");
	
	for(i=5;i>=1;i--){
		for(k=5;k>=i;k--){	// space
			printf(" ");
		}
		for(j=1;j<=i;j++){
			printf("%d",j);
		}
	
		
		printf("\n");
	}
}