/* Student Marks Analysis: Develop a program that uses an array to store the marks of
N students. The program should find and display the highest and lowest marks,
calculate the average, and count how many students have scored above the average.   */
#include <stdio.h>

void findHighLow(int marks[], int n, int* min, int* max){
    // returns the highest and lowest element in the array
    int i, j, temp;
    for(i = 0; i< n-1; i++){
        for( j = 0; j<n-i-1;j++){
            if(marks[j] > marks[j+1]){
                temp = marks[j];
                marks[j] = marks[j+1];
                marks[j+1] = temp;
            }
        }
    }
    *min = marks[0];  
    *max = marks[n-1];

}
int findAverage(int marks[], int n){
    // returns the average of an array
    int total = 0;
    for(int i = 0; i < n; i++){
        total += marks[i];
    }
    int average = total/n;

    return average;
}

int findlowThanAvg(int marks[], int n, int average){
    // returns the cnount of elements lower than average
    int cnt = 0 , i = n-1;

    while ( i >= 0 && marks[i] > average){
        if (marks[i] > average){
            cnt++;
            i--;
        }
    }
    return cnt;
}

int main(){
    int n;
    int marks[100];

    printf("Enter number of students:");
    scanf("%d",&n);

    for(int i=0; i<n; i++){
        printf("->");
        scanf("%d",&marks[i]);
    }
    // Lowest and highest marks function call
    int min=0, max=0;
    findHighLow(marks, n, &min, &max);

    int average = findAverage(marks, n);

    int lowerThanAvg = findlowThanAvg(marks , n, average);

    for(int i=0; i<n; i++){
        printf("%d ", marks[i]);
    }
    printf("\n");

    printf("Highest Marks Scored:%d\n", max);
    printf("lowest Marks Scored:%d\n", min);
    printf("Average Marks Scored:%d\n", average);
    printf("Student who scored above average:%d\n", lowerThanAvg);
    
    return 0;
}