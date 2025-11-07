#include<stdio.h>
#include<stdlib.h>

int main(){
	int arr[100];
	int n = 0;
	int choice;
	int confirm = 'Y';
	int sorted = 0;
	int temp;
	
	while(confirm == 'Y' || confirm == 'y'){
		printf("\n-----------------------Menu------------------------\n");
		printf("1. Nhap ban \n");
		printf("2. In mang \n");
		printf("3. Tinh tong \n");
		printf("4. In chi so index \n");
	    printf("5. Them phan tu \n");
	    printf("6. Xoa phan tu \n");
	    printf("7. Sap xep theo mang thu tu giam dan (Bubble sort) \n");
	    printf("8. Kiem tra su ton tai cua phan tu \n");
	    printf("9. In ra cac pahn tu xuat hien 1 lan \n");
	    printf("10.Cap nhat tat ca so am thanh 0 \n");
	    printf("11. Thoat \n");
	    printf("\n---------------------------------------------------\n");
	    printf("Moi ban nhap lua chon: \n");
	    scanf("%d", &choice);
	    
	    switch(choice){
	    	case 1: {
	    		printf("Nhap so phan tu: \n");
	    		scanf("%d", &n);
	    		if(n <= 0 || n >100){
	    			printf("So phan tu khong hop le");
	    			n = 0;
				}
				printf("\n");
				for(int i = 0; i < n; i++){
					printf("arr[%d] =", i);
					scanf("%d", &arr[i]);
				}
				sorted = 0;
				break;
			}
			case 2: {
				if ( n == 0){
					printf("Mang rong\n");
				}
				printf("Mang hien tai: ");
				for (int i=0; i<n; i++){
					printf("arr[%d] = %d\n", i, arr[i]);
				}
				break;
			}
			case 3: {
				if (n==0){
					printf("Mang rong \n");
					break;
				}
				int sum = 0;
				for (int i=0; i<n; i++){
					sum += arr[i];
				}
				printf("Tong: %d \n", sum);
				break;
			}
			case 4: {
				if (n == 0){
				printf("mang rong \n");
				 break;
			}
				 printf("Error");
				  break;
			}
			
			case 5: { 
	    	 if(n >= 100){
		     printf("Mang da day");
			break;
		}
		
		int index,value;
		printf("Nhap chi so can tim: ", index);
		scanf("%d", &index);
		printf("Nhap gia tri can tim: ", value);
		scanf("%d", &value);
		
		if(index < 0 || index > n){
			printf("Chi so khong hop le! \n");
			break;
		}
		for(int i = 0; i > index; i++){
			arr[i] = arr[i+1];
		}
		arr[index] = value;
		
		printf("da chen phan tu %d vao chi so %d \n",value,index);
		
		break;
	}
	case 6: {
		if (n == 0){
					printf("mang rong \n");
					break;
			}
			int index;
			printf("Vi tri can xoa: ");
			scanf("%d", &index);
			if(index < 0 || index >=100){
				printf("Chi so khong hop le \n");
				break;
			}
			for(int i = 0; i < n - 1; i++){
				arr[i] = arr[i+1];
			}
		n--;
		printf("Da xoa so phan tu cua vi tri hien tai %d\n", index);
		break;
	}
	case 7:  {
			if (n == 0){
			printf("mang rong \n");
				break;
	    	}
				for(int i = 0; i < n-1-i; i++){
					for(int j = 0; j < n -1-i;j++){
						if(arr[j]<arr[j+1]){
							int temp = arr[j];
							 arr[j] = arr[j+1];
							 arr[j+1] = temp;
						}
					}
					printf("Mang da duoc sap xep: \n");
					sorted = 1;
					printf("Mang sau sap xep: \n");
					for(int i = 0; i<1; i++){
						printf("arr[%d] = %d\n", i, arr[i]);
					}
					printf("\n");
				}
				break;
			}
		case 8: {
				if (n == 0){
					printf("mang rong \n");
					break;
			}
			
			int x,pos = -1;
			printf("Nhap gia tri can tim: ");
			scanf("%d", &x);
			
			if(sorted == 0){
				for(int i = 0; i<n; i++){
					if(arr[i]=x);
					pos = i;
				}
			}
			else{
				int left = 0, right = n-1;
				while(left<=right){
					int mid = (left + right) / 2;
					if(arr[mid] < x){
						left = mid +1;
					}
					else{
						right = mid - 1;
					}
				}
			}
			if(pos == -1){
				printf("Khong tim thay trong mang \n");
			}else{
				printf("Tim thay %d tai %d\n", x, pos);
			}
			
			break;
	}
	    case 9: {
	    		if (n == 0){
				 printf("mang rong \n");
					break;
			}
	    	 printf("Error \n");
			  break;
		}
		case 10: {
				if (n == 0){
				 printf("mang rong \n");
				  break;
			}
			 printf("Error \n");
			  break;
		}
	
} 
    printf("Ban co muon nhap tiep khong (Y/N)?: \n");
		scanf(" %c",&confirm);
}
    return 0;
}


