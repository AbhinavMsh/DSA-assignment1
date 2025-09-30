class Song:
    def __init__(self, name):
        self.name = name
        self.prev = None
        self.next = None

head = tail = current = None

def addSong(name):
    global head, tail, current
    newSong = Song(name)
    if head is None:
        head = tail = current = newSong
    else:
        tail.next = newSong
        newSong.prev = tail
        tail = newSong
    print(f"Song Added:{name}")

def playNext():
    global current
    if current and current.next:
        current = current.next
        print(f"Now playing: {current.name}")
    else:
        print("No next song")

def playPrev():
    global current
    if current and current.prev:
        current = current.prev
        print(f"Now playing: {current.name}")

def showForward():
    temp = head
    print("Playlist forward:")
    while temp:
        marker = "<- [current]" if temp == current else ""
        print(f"{temp.name} {marker}")
        temp = temp.next

def showBackward():
    temp = tail
    print("Playlist Backward:")
    while temp:
        marker = "<- [current]" if temp == current else ""
        print(f"{temp.name} {marker}")
        temp = temp.prev
    
def main():
    while True:
        print("\n1. Add Song\n2. Play Next\n3. Play Previous\n4. Show Forward\n5. Show Backward\n6. Exit")
        choice = input("Enter Choice: ")
        if choice == '1':
            name = input("Enter Song Name: ").strip()
            addSong(name)
        elif choice == '2':
            playNext()
        elif choice == '3':
            playPrev()
        elif choice == '4':
            showForward()
        elif choice == '5':
            showBackward()
        elif choice == '6':
            print("Exiting...")
            break
        else:
            print("Invalid Choice")

if __name__ == "__main__":
    main()
