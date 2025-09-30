#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Song{
    char name[100];
    struct Song *prev;
    struct Song *next;
};

struct Song *head = NULL, *tail = NULL, *current = NULL;


// Add song at the end

void addSong(char name[]){
    struct Song *newSong = (struct Song*)malloc(sizeof(struct Song));

    strcpy(newSong->name, name);
    newSong->prev = newSong->next = NULL;

    if (head==NULL){
        head = tail = current = newSong;
    }
    else{
        tail->next = newSong;
        newSong->prev = tail;
        tail = newSong;
    }
    printf("Addded:%s\n", name);

}
//play Next Song
void playNext(){
    if(current && current->next){
        current = current->next;
        printf("Now playing:%s\n", current->name);
    }
    else{
        printf("No next song.\n");
    }
}
// play prev song
void playPrev(){
    if(current && current->prev){
        current = current->prev;
        printf("Now playing:%s\n", current->name);
    }
    else{
        printf("No prev song.\n");
    }
}

// show playlist forward
void showForward(){
    struct Song *temp = head;
    printf("Playlist(forwawrd):\n");
    while(temp){
        printf("%s",temp->name);
        if (temp == current) printf("<- [Current]");
        printf("\n");
        temp = temp->next;
    }
}

// show playlist backward
void showBackward(){
    struct Song *temp = tail;
    printf("Playlist(backward):\n");
    while(temp){
        printf("%s",temp->name);
        if (temp == current) printf("<- [Current]");
        printf("\n");
        temp = temp->prev;
    }
}

int main(){
    int choice;
    char name[100];

    while(1){
        printf("\n1.Add Song\n2.Play Next\n3.Play Previous\n4.Show Forward\n5.Show backward\n6.Exit\n");
        printf("Enter Choice:");
        scanf("%d", &choice);
        getchar(); 
        switch (choice)
        {
        case 1:
            printf("Enter Song Name:");
            fgets(name, sizeof(name),stdin);
            name[strcspn(name,"\n")] = 0; //remove newline
            addSong(name);
            break;
        case 2: playNext(); break;
        case 3: playPrev(); break;
        case 4: showForward(); break;
        case 5: showBackward(); break;
        case 6: exit(0);
        default:
            printf("Invalid Choice\n");
            break;
        }
    }
    return 0;
}