/*Library Book Tracking: Develop a program that uses an array to store the ID numbers
of books in a library. The program should allow the user to search for a specific book
ID, add a new book ID to the collection, and remove an existing book ID if it is no
longer available.
*/
#define CAPACITY 100   
int count = 5;

#include <stdio.h>
#include <stdbool.h>
void searchBook(int bookList[], int bookID){
    int found = 0; 
    for(int i =0; i < count; i++){
        if (bookList[i] == bookID){
            printf("Book available in Library\n");
            found = 1;
            break;
        }
    }   
    if (!found){
        printf("Book not in library\n");
    }
    
    
}
void addBook(int bookList[], int bookID){
    if (count < CAPACITY){
        bookList[count++] = bookID;
    }
    else{
        printf("library is Full");
    }
    
}
void removeBook(int bookList[], int bookID){
    int found = 0;  

    for (int i = 0; i < count; i++) {
        if (bookList[i] == bookID) {
            for (int j = i; j < count - 1; j++) {
                bookList[j] = bookList[j + 1];
            }
            count--;       
            found = 1;
            printf("Book ID %d removed successfully.\n", bookID);
            break;         
        }
    }

    if (!found) {
        printf("Book ID %d not found.\n", bookID);
    }
}
void displayBook(int bookList[]){
    for (int i = 0; i < count; i++){
        printf("%d\t",bookList[i]);
    }
    printf("\n");
}
int main(){
    int bookList[CAPACITY] = {1003,1006,1985,1786,2021}, bookID, menuChoice;


    
    printf("Welcome to The Library\n");
    
    while (true)
    {
        printf("-----------------------\n");
        printf("1. Search book by ID\n");
        printf("2. Add book by ID\n");
        printf("3. Remove book by ID\n");
        printf("4. Display Books\n");
        printf("5. Exit\n");
        printf("-----------------------\n");

        scanf("%d",&menuChoice);
        printf("-----------------------\n");

        if (menuChoice == 1){
            printf("Enter book id:");
            scanf("%d",&bookID);
            searchBook(bookList,bookID);
        }
        else if (menuChoice == 2){
            printf("Enter book id:");
            scanf("%d",&bookID);
            addBook(bookList,bookID);
        }
        else if (menuChoice == 3){
            printf("Enter book id:");
            scanf("%d",&bookID);
            removeBook(bookList,bookID);
        }
        else if (menuChoice == 4){
            displayBook(bookList);
        }
        else if (menuChoice == 5){
            printf("Exiting...");
            break;
        }
        else{
            printf("Invalid Option!\n");
        }

    }
    return 0;
    
    
}