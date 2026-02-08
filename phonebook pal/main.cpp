#include <iostream>
#include <string>

using namespace std;

struct Contact {
  string name;
  string phone_number;
};

Contact contacts[100];
int num_contacts = 0;

void add_contact() {
  if (num_contacts == 100) {
    cout << "Phonebook is full." << endl;
    return;
  }

  cout << "Enter name: ";
  string name;
  cin >> name;

  cout << "Enter phone number: ";
  string phone_number;
  cin >> phone_number;

  contacts[num_contacts].name = name;
  contacts[num_contacts].phone_number = phone_number;
  num_contacts++;

   cout << "Contact added successfully!" << endl;
}

void search_contact() {
  string name;

  cout << "Enter name to search: ";
  cin >> name;

  for (int i = 0; i < num_contacts; i++) {
    if (contacts[i].name == name) {
      cout << "Contact found: " << contacts[i].name << endl;
      cout << "Phone number: " << contacts[i].phone_number << endl;
      return;
    }
  }

  cout << "Contact not found." << endl;
}

void update_contact() {
  string name;
  string new_phone_number;

  cout << "Enter name to update: ";
  cin >> name;

  for (int i = 0; i < num_contacts; i++) {
    if (contacts[i].name == name) {
      cout << "Enter new phone number: ";
      cin >> new_phone_number;

      contacts[i].phone_number = new_phone_number;
      cout << "Contact updated successfully." << endl;
      return;
    }
  }

  cout << "Contact not found." << endl;
}

void display_contacts() {
  for (int i = 0; i < num_contacts; i++) {
    cout << i+1 << ". " << contacts[i].name << " - " << contacts[i].phone_number << endl;
  }
}

void delete_contact() {
  int index;

  cout << "Enter index of contact to delete: ";
  cin >> index;

  if (index > num_contacts || index < 1) {
    cout << "Invalid index." << endl;
    return;
  }

  for (int i = index - 1; i < num_contacts - 1; i++) {
    contacts[i] = contacts[i + 1];
  }

  num_contacts--;
cout << "Contact deleted successfully." << endl;
}

int main() {
  int choice;

cout << "Welcome to the phonebook pal System!" << endl;

  do {
    cout << "\nPhonebook Pal" << endl;
    cout << "1. Add contact" << endl;
    cout << "2. Search contact" << endl;
    cout << "3. Update contact" << endl;
    cout << "4. Display contacts" << endl;
    cout << "5. Delete contact" << endl;
    cout << "6. Quit" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
      case 1:
        add_contact();
        break;
      case 2:
        search_contact();
        break;
      case 3:
        update_contact();
        break;
      case 4:
        display_contacts();
        break;
      case 5:
        delete_contact();
        break;
      case 6:
        cout << "Exiting..." << endl;
        cout << "\nThank you for using Phonebook pal. Have a wonderful day!" << endl;
        break;
      default:
        cout << "Invalid choice." << endl;
    }
  } while (choice != 6);

  return 0;
}


