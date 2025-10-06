/***************************************************
Name of Lecturer : Gredion Prajena, S.Kom., M.T.I.
Date             : 25/12/2023
Class            : LG01
Topic            : Material Review II
Group Members    : 1. Charelle Grace Winarto 
***************************************************/

#include <stdio.h>
#include <string.h>

//struct, based on the file
struct list{
	char loc1[101], loc2[101], type[101], furnish[101];
	int rooms, bathrooms, carParks;
	long long int price;
};

//display table
void headerTable(){
	printf("%-27s%-20s%-15s%-10s%-12s%-12s%-12s%-s\n", 
			"Location", "City", "Price", "Rooms", "Bathroom", 
			"Carparks", "Type", "Furnish");
}
void displayTable(struct list table[4000], int rows){
	headerTable();
	for(int i=0; i<rows; i++){
		printf("%-27s%-20s%-15lld%-10d%-12d%-12d%-12s%-s\n", 
				table[i].loc1, 
				table[i].loc2, 
				table[i].price,
				table[i].rooms, 
				table[i].bathrooms, 
				table[i].carParks, 
				table[i].type, 
				table[i].furnish);
	}printf("\n");
}

//search target on the column
void searchData(struct list table[4000], int totalRows){
	char column[101];
 	printf("Choose column: ");
 	scanf("%s", &column); 
 	char queryValue[101];
 	printf("What data do you want to find? ");
 	scanf("%s", queryValue); getchar();
	
	//cek apakah data yg dicari ada atau tidak
	int valid = 0;
	for(int i=0; i<totalRows; i++){
		if((strcmpi(column, "location") == 0 && strcmpi(table[i].loc1, queryValue) == 0) ||
			(strcmpi(column, "city") == 0 && strcmpi(table[i].loc2, queryValue) == 0) ||
			(strcmpi(column, "price") == 0 && table[i].price == *queryValue) ||
			(strcmpi(column, "rooms") == 0 && table[i].rooms == *queryValue) ||
			(strcmpi(column, "bathroom") == 0 && table[i].bathrooms == *queryValue) ||
			(strcmpi(column, "carparks") == 0 && table[i].carParks == *queryValue) ||
			(strcmpi(column, "type") == 0 && strcmpi(table[i].type, queryValue) == 0) ||
			(strcmpi(column, "furnish") == 0 && strcmpi(table[i].furnish, queryValue) == 0)){
				valid = 1;
		}
	}
	
	if(valid == 0){ //jika data yang dicari tidak ada di file
		printf("Data not found!\n\n");
	}else if(valid == 1){ //jika data yang dicari ada di file
		printf("Data found. Detail of data:\n");
		headerTable();
		for(int i=0; i<totalRows; i++){
			if((strcmpi(column, "location") == 0 && strcmpi(table[i].loc1, queryValue) == 0) ||
					(strcmpi(column, "city") == 0 && strcmpi(table[i].loc2, queryValue) == 0) ||
					(strcmpi(column, "price") == 0 && table[i].price == *queryValue) ||
					(strcmpi(column, "rooms") == 0 && table[i].rooms == *queryValue) ||
					(strcmpi(column, "bathroom") == 0 && table[i].bathrooms == *queryValue) ||
					(strcmpi(column, "carparks") == 0 && table[i].carParks == *queryValue) ||
					(strcmpi(column, "type") == 0 && strcmpi(table[i].type, queryValue) == 0) ||
					(strcmpi(column, "furnish") == 0 && strcmpi(table[i].furnish, queryValue) == 0)){
					printf("%-27s%-20s%-15lld%-10d%-12d%-12d%-12s%-s\n", 
							table[i].loc1, table[i].loc2, table[i].price, table[i].rooms, 
							table[i].bathrooms, table[i].carParks, table[i].type, table[i].furnish);
			}
		}printf("\n");
	}
}

//print sorted table
void printSort(struct list table[4000]){
	printf("Data found. Detail of data:\n");
	
	//print header
	headerTable();
	
	//print table hanya 10 rows
	for(int i=0; i<10; i++){
		printf("%-27s%-20s%-15lld%-10d%-12d%-12d%-12s%-s\n", 
				table[i].loc1, 
				table[i].loc2, 
				table[i].price, 
				table[i].rooms, 
				table[i].bathrooms, 
				table[i].carParks, 
				table[i].type, 
				table[i].furnish);
	}printf("\n");
} 

//sorting ascending
void sortingAsc(struct list table[4000], char column[101], int totalRows){
	if(strcmpi(column, "location") == 0){
		for(int i=0; i<totalRows; i++){
			for(int j=0; j<totalRows-i-1; j++){
				if(strcmp(table[j].loc1, table[j+1].loc1) > 0){
					struct list temp = table[j];
					table[j] = table[j+1];
					table[j+1] = temp;
				}
			}
		}
		printSort(table);
	}else if(strcmpi(column, "city") == 0){
		for(int i=0; i<totalRows; i++){
			for(int j=0; j<totalRows-i-1; j++){
				if(strcmp(table[j].loc2, table[j+1].loc2) > 0){
					struct list temp = table[j];
					table[j] = table[j+1];
					table[j+1] = temp;
				}
			}
		}
		printSort(table);
	}else if(strcmpi(column, "price") == 0){
		for(int i=0; i<totalRows; i++){
			for(int j=0; j<totalRows-i-1; j++){
				if(table[j].price > table[j+1].price){
					struct list temp = table[j];
					table[j] = table[j+1];
					table[j+1] = temp;
				}
			}
		}
		printSort(table);
	}else if(strcmpi(column, "rooms") == 0){
		for(int i=0; i<totalRows; i++){
			for(int j=0; j<totalRows-i-1; j++){
				if(table[j].rooms > table[j+1].rooms){
					struct list temp = table[j];
					table[j] = table[j+1];
					table[j+1] = temp;
				}
			}
		}
		printSort(table);
	}else if(strcmpi(column, "bathroom") == 0){
		for(int i=0; i<totalRows; i++){
			for(int j=0; j<totalRows-i-1; j++){
				if(table[j].bathrooms > table[j+1].bathrooms){
					struct list temp = table[j];
					table[j] = table[j+1];
					table[j+1] = temp;
				}
			}
		}
		printSort(table);
	}else if(strcmpi(column, "carparks") == 0){
		for(int i=0; i<totalRows; i++){
			for(int j=0; j<totalRows-i-1; j++){
				if(table[j].carParks > table[j+1].carParks){
					struct list temp = table[j];
					table[j] = table[j+1];
					table[j+1] = temp;
				}
			}
		}
		printSort(table);
	}else if(strcmpi(column, "type") == 0){
		for(int i=0; i<totalRows; i++){
			for(int j=0; j<totalRows-i-1; j++){
				if(strcmp(table[j].type, table[j+1].type) > 0){
					struct list temp = table[j];
					table[j] = table[j+1];
					table[j+1] = temp;
				}
			}
		}
		printSort(table);
	}else if(strcmpi(column, "furnish") == 0){
		for(int i=0; i<totalRows; i++){
			for(int j=0; j<totalRows-i-1; j++){
				if(strcmp(table[j].furnish, table[j+1].furnish) > 0){
					struct list temp = table[j];
					table[j] = table[j+1];
					table[j+1] = temp;
				}
			}
		}
		printSort(table);
	}else{
		//jika input column tidak ditemukan / tidak sesuai
		printf("Data not found!\n\n");
	}
}

//sorting descending
void sortingDesc(struct list table[4000], char column[101], int totalRows){
	if(strcmpi(column, "location") == 0){
		for(int i=0; i<totalRows; i++){
			for(int j=0; j<totalRows-i-1; j++){
				if(strcmp(table[j].loc1, table[j+1].loc1) < 0){
					struct list temp = table[j];
					table[j] = table[j+1];
					table[j+1] = temp;
				}
			}
		}
		printSort(table);
	}else if(strcmpi(column, "city") == 0){
		for(int i=0; i<totalRows; i++){
			for(int j=0; j<totalRows-i-1; j++){
				if(strcmp(table[j].loc2, table[j+1].loc2) < 0){
					struct list temp = table[j];
					table[j] = table[j+1];
					table[j+1] = temp;
				}
			}
		}
		printSort(table);
	}else if(strcmpi(column, "price") == 0){
		for(int i=0; i<totalRows; i++){
			for(int j=0; j<totalRows-i-1; j++){
				if(table[j].price < table[j+1].price){
					struct list temp = table[j];
					table[j] = table[j+1];
					table[j+1] = temp;
				}
			}
		}
		printSort(table);
	}else if(strcmpi(column, "rooms") == 0){
		for(int i=0; i<totalRows; i++){
			for(int j=0; j<totalRows-i-1; j++){
				if(table[j].rooms < table[j+1].rooms){
					struct list temp = table[j];
					table[j] = table[j+1];
					table[j+1] = temp;
				}
			}
		}
		printSort(table);
	}else if(strcmpi(column, "bathroom") == 0){
		for(int i=0; i<totalRows; i++){
			for(int j=0; j<totalRows-i-1; j++){
				if(table[j].bathrooms < table[j+1].bathrooms){
					struct list temp = table[j];
					table[j] = table[j+1];
					table[j+1] = temp;
				}
			}
		}
		printSort(table);
	}else if(strcmpi(column, "carparks") == 0){
		for(int i=0; i<totalRows; i++){
			for(int j=0; j<totalRows-i-1; j++){
				if(table[j].carParks < table[j+1].carParks){
					struct list temp = table[j];
					table[j] = table[j+1];
					table[j+1] = temp;
				}
			}
		}
		printSort(table);
	}else if(strcmpi(column, "type") == 0){
		for(int i=0; i<totalRows; i++){
			for(int j=0; j<totalRows-i-1; j++){
				if(strcmp(table[j].type, table[j+1].type) < 0){
					struct list temp = table[j];
					table[j] = table[j+1];
					table[j+1] = temp;
				}
			}
		}
		printSort(table);
	}else if(strcmpi(column, "furnish") == 0){
		for(int i=0; i<totalRows; i++){
			for(int j=0; j<totalRows-i-1; j++){
				if(strcmp(table[j].furnish, table[j+1].furnish) < 0){
					struct list temp = table[j];
					table[j] = table[j+1];
					table[j+1] = temp;
				}
			}
		}
		printSort(table);
	}else{
		//jika input column tidak ditemukan / tidak sesuai
		printf("Data not found!\n\n");
	}
}

//sorting
void sorting(struct list table[4000], int totalRows){	
	char column[101];
 	printf("Choose column: ");
 	scanf("%s", &column); getchar();
 	char method[101];
 	printf("Sort ascending or descending? ");
 	scanf("%s", method); getchar();
			 	
	if(strcmpi(method,"asc") == 0){
		sortingAsc(table, column, totalRows);
	}else if(strcmpi(method,"desc") == 0){
		sortingDesc(table, column, totalRows);
	}else{
		//jika input method tidak ditemukan / tidak sesuai
		printf("Data not found!\n\n");
	}
}

//export to a file
void exportData(struct list table[4000], int totalRows){
	char fileName[110];
	int valid = 1;
	
	do{
		printf("File name: ");
		scanf("%[^\n]", fileName); getchar(); 
		
		//if the inputed name is too long
		if(strlen(fileName) > 100){
			printf("File name is too long. Please try again and input a shorter name!\n\n");
			valid = 0;
		}
	} while (valid == 0);
	
	//write file with name "(inputed fileName).csv"
	FILE *f = fopen (strcat(fileName, ".csv"), "w");
	
	printf("%s\n", fileName);
	//print into the file
	fprintf(f, "Location 1,Location 2,Price,Rooms,Bathrooms,CarParks,Type,Furnish\n");
	for(int i=0; i<totalRows; i++){
		fprintf(f, "%s,%s,%lld,%d,%d,%d,%s,%s\n", 
				table[i].loc1, 
				table[i].loc2, 
				table[i].price,
				table[i].rooms, 
				table[i].bathrooms, 
				table[i].carParks, 
				table[i].type, 
				table[i].furnish);
	}
	printf("Data successfully written to file %s!\n\n", fileName);
}

int main(){
	//read file
	FILE *f = fopen ("file.csv", "r");
	
	//if error reading file
	if(f == NULL){
		perror("Error opening file");
		return 0;
	}
	
	//call struct
	struct list table[4000];

	//read (skip) table header:
	fscanf(f, "%*[^\n]\n");
	//read table content:
	int n=0; //total rows
	while(!feof(f)){
		fscanf(f, "%[^,],%[^,],%lld,%d,%d,%d,%[^,],%[^\n]\n", 
					table[n].loc1, 
					table[n].loc2, 
					&table[n].price, 
					&table[n].rooms, 
					&table[n].bathrooms, 
					&table[n].carParks, 
					table[n].type, 
					table[n].furnish);
		n++;
	}
	
	//show menu
	int choice;
	do{
		printf("What do you want to do?\n");
		printf("1. Display data\n");
		printf("2. Search Data\n");
		printf("3. Sort Data\n");
		printf("4. Export Data\n");
		printf("5. Exit\n");
		printf("Your choice: ");
		scanf("%d", &choice); getchar();
		
		switch(choice){
			case 1: //a. Display
				int rows;
				printf("Number of rows: ");
				scanf("%d", &rows); getchar();
				
				if(rows>=0 && rows<=n){
					displayTable(table, rows);
				}else if(rows>n){	//jika input melebihi jumlah row tabel, maka display semua row
					displayTable(table, n);
				}else{ //jika input angka negatif
					printf("The number of rows to be displayed must be a positive integer number.\n\n");
				}
				break;
			 case 2: //b. Select Row
			 	searchData(table, n);
			 	break;
			 case 3: //c. Sort By
			 	sorting(table, n);
			 	break;
			 case 4: //d. Export
			 	exportData(table, n);
			 	break;
			   case 5: //Exit
				printf("Program Exited.\n");
				break;
			 default: //Another input
				printf("Invalid option! Please try again and choose a valid option.\n\n");
		}
	} while(choice != 5); //terus memberikan menu, kecuali user menginput "5" yaitu opsi exit
	
	fclose(f);
	return 0;
}
