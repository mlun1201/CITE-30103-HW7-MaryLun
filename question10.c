#include <stdio.h>

void main(){
	int arrOne[3][3], arrTwo[3][3], arrThree[3][3];
	printf("Enter for Array 1\n");
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			printf("Enter integer: ");
			scanf("%d", &arrOne[i][j]);
		}
	}
	printf("Enter for Array 2\n");
	for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                        printf("Enter integer: ");
                        scanf("%d", &arrTwo[i][j]);
                }
        }
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			arrThree[i][j] = arrOne[i][j]+arrTwo[i][j];
		}
	}
	printf("Array 1\n");
	for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                        printf("%d ", arrOne[i][j]);
                }
		printf("\n");
        }
	printf("\nArray 2\n");
        for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                        printf("%d ", arrTwo[i][j]);
                }
		printf("\n");
        }
	printf("\nArray 3\n");
        for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                        printf("%d ", arrThree[i][j]);
                }
		printf("\n");
        }
}
