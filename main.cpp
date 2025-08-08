import os
import sys

def list_files():
    for file in os.listdir('.'):
        print(file)

def create_directory(dirname):
    os.makedirs(dirname, exist_ok=True)
    print(f"Directory '{dirname}' created.")

def change_directory(dirname):
    try:
        os.chdir(dirname)
        print(f"Changed directory to '{dirname}'.")
    except FileNotFoundError:
        print(f"Directory '{dirname}' does not exist.")

def main():
    while True:
        print("\nChoose an option:")
        print("1. List files in the current directory.")
        print("2. Create a new directory.")
        print("3. Change the working directory.")
        print("4. Exit the program.")
        choice = input("Enter your choice (1-4): ")
        
        if choice == '1':
            list_files()
        elif choice == '2':
            dirname = input("Enter directory name to create: ")
            create_directory(dirname)
        elif choice == '3':
            dirname = input("Enter directory name to change to: ")
            change_directory(dirname)
        elif choice == '4':
            print("Exiting program.")
            sys.exit(0)
        else:
            print("Invalid choice. Please try again.")

if __name__ == "__main__":
    main()
