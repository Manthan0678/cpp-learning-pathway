#include <iostream>
#include <limits>
#include <string>
#include <vector>

struct Contact {
    std::string name;
    std::string phone;
};

void printContact(const Contact& c) {
    std::cout << "Name: " << c.name << "\n"
              << "Phone: " << c.phone << "\n\n";
}

void addContact(std::vector<Contact>& contacts) {
    Contact c;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    std::cout << "Enter name: ";
    std::getline(std::cin, c.name);
    std::cout << "Enter phone number: ";
    std::getline(std::cin, c.phone);

    contacts.push_back(c);
    std::cout << "Contact added!\n\n";
}

void viewContacts(const std::vector<Contact>& contacts) {
    std::cout << "\nAll contacts:\n";
    if (contacts.empty()) {
        std::cout << "No saved contacts yet. Press 1 to add one!\n\n";
        return;
    }
    for (const Contact& c : contacts) {
        printContact(c);
    }
}

void searchContact(const std::vector<Contact>& contacts) {
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    std::string searchName;
    std::cout << "Enter the name to search: ";
    std::getline(std::cin, searchName);

    bool found = false;
    for (const Contact& c : contacts) {
        if (c.name == searchName) {
            printContact(c);
            found = true;
        }
    }

    if (!found) {
        std::cout << "Contact not found!\n\n";
    }
}

int main() {
    std::vector<Contact> contacts;
    int choice{};

    do {
        std::cout << "Contact Book Menu:\n"
                  << "1. Add contact\n"
                  << "2. View all contacts\n"
                  << "3. Search by name\n"
                  << "4. Exit\n"
                  << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                addContact(contacts);
                break;
            case 2:
                viewContacts(contacts);
                break;
            case 3:
                searchContact(contacts);
                break;
            case 4:
                std::cout << "Exiting the program. Goodbye!\n";
                break;
            default:
                std::cout << "Invalid choice. Please try again.\n\n";
                break;
        }
    } while (choice != 4);

    return 0;
}