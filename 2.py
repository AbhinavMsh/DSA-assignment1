# Library Book Tracking in Python

CAPACITY = 100
books = [1003, 1006, 1985, 1786, 2021]  # initial books


def search_book(book_id):
    if book_id in books:
        print("Book available in Library")
    else:
        print("Book not in Library")


def add_book(book_id):
    if len(books) < CAPACITY:
        books.append(book_id)
        print(f"Book ID {book_id} added successfully.")
    else:
        print("Library is full")


def remove_book(book_id):
    if book_id in books:
        books.remove(book_id)
        print(f"Book ID {book_id} removed successfully.")
    else:
        print(f"Book ID {book_id} not found.")


def display_books():
    if books:
        print("Books in library:", *books, sep="\t")
    else:
        print("No books in the library")


def main():
    print("Welcome to The Library")

    while True:
        print("-----------------------")
        print("1. Search book by ID")
        print("2. Add book by ID")
        print("3. Remove book by ID")
        print("4. Display Books")
        print("5. Exit")
        print("-----------------------")

        try:
            choice = int(input("Enter choice: "))
        except ValueError:
            print("Invalid input! Please enter a number.")
            continue

        if choice == 1:
            book_id = int(input("Enter book id: "))
            search_book(book_id)
        elif choice == 2:
            book_id = int(input("Enter book id: "))
            add_book(book_id)
        elif choice == 3:
            book_id = int(input("Enter book id: "))
            remove_book(book_id)
        elif choice == 4:
            display_books()
        elif choice == 5:
            print("Exiting...")
            break
        else:
            print("Invalid Option!")


if __name__ == "__main__":
    main()
