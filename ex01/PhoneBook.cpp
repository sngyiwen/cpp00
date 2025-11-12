#include "PhoneBook.hpp"

std::string trim(const std::string& str)
{
    size_t start = str.find_first_not_of(" \t\n\r");
    if (start == std::string::npos)
        return "";
    size_t end = str.find_last_not_of(" \t\n\r");
    return (str.substr(start, end - start + 1));
}

bool is_alnum_wrapper(const std::string& str)
{
    size_t i = -1;
    while (++i < str.length())
    {
        if (!std::isalnum(static_cast<unsigned char>(str[i])) && str[i] != ' ')
            return (false);
    }
    return (true);
}

PhoneBook::PhoneBook() : contact_count(0), oldest_index(0){}

int PhoneBook::add_contact()
{
    Contact new_contact;
    std::string input;

    bool is_alnum = true;
    do
    {
        is_alnum = true;
        std::cout << "Enter First Name: ";
        if(!std::getline(std::cin, input))
        {
            if (std::cin.eof())
                return (1);
        }
        else 
        {
            input = trim(input);
            if(input.empty() || input.find_first_not_of(" \t\n\r") == std::string::npos)
                std::cout << "Field cannot be empty. Please try again.\n";
            else
            {
                is_alnum = is_alnum_wrapper(input);
                if (is_alnum == false)
                    std::cout << "Invalid characters. Please try again.\n";
            }
        }
    } while (input.empty() || input.find_first_not_of(" \t\n\r") == std::string::npos || is_alnum == false);
    new_contact.set_first_name(input);
    do 
    {
        is_alnum = true;
        std::cout << "Enter Last Name: ";
        if (!std::getline(std::cin, input))
        {
            if(std::cin.eof())
                return (1);
        }
        else
        {
            input = trim(input);
            if(input.empty() || input.find_first_not_of(" \t\n\r") == std::string::npos)
                std::cout << "Field cannot be empty. Please try again.\n";
            else
            {
                is_alnum = is_alnum_wrapper(input);
                if (is_alnum == false)
                    std::cout << "Invalid characters. Please try again.\n";
            }
        }
    } while (input.empty() || input.find_first_not_of(" \t\n\r") == std::string::npos || is_alnum == false);
    new_contact.set_last_name(input);
    do
    {    
        is_alnum = true;
        std::cout << "Enter nickname: ";
        if (!std::getline(std::cin, input))
        {
            if (std::cin.eof())
                return (1);
        }
        else
        {
            input = trim(input);
            if(input.empty() || input.find_first_not_of(" \t\n\r") == std::string::npos)
                std::cout << "Field cannot be empty. Please try again.\n";
            else
            {
                is_alnum = is_alnum_wrapper(input);
                if (is_alnum == false)
                    std::cout << "Invalid characters. Please try again.\n";
            }
        }
    } while (input.empty() || input.find_first_not_of(" \t\n\r") == std::string::npos || is_alnum == false);
    new_contact.set_nickname(input);

    bool is_numeric = true;
    do
    {        
        is_alnum = true;
        std::cout << "Enter phone number: ";
        if (!std::getline(std::cin, input))
        {
            if (std::cin.eof())
                return(1);
        }
        else
        {
            input = trim(input);
            is_numeric = true;
            if(input.empty() || input.find_first_not_of(" \t\n\r") == std::string::npos)
                std::cout << "Field cannot be empty. Please try again.\n";
            else 
            {
                size_t i = -1;
                while(++i < input.length())
                {
                    if (std::isdigit(static_cast<unsigned char> (input[i])) == 0)
                    {
                        is_numeric = false;
                        break;
                    }
                }
        }
            if (is_numeric ==  false)
                std::cout << "Phone number must only be in digit. No space allowed. Please try again.\n";
        }
    } while (input.empty() || input.find_first_not_of(" \t\n\r") == std::string::npos || is_numeric == false);
    new_contact.set_phone_number(input);

    do
    {
        is_alnum = true;
        std::cout << "Darkest Secret: ";
         if (!std::getline(std::cin, input))
         {
            if (std::cin.eof())
                return(1);
         }
         else
         {
            input = trim(input);
            if(input.empty() || input.find_first_not_of(" \t\n\r") == std::string::npos)
                std::cout << "Field cannot be empty. Please try again.\n";
            else
            {
                is_alnum = is_alnum_wrapper(input);
                if (is_alnum == false)
                    std::cout << "Invalid characters. Please try again.\n";
            }
         }
    } while (input.empty() || input.find_first_not_of(" \t\n\r") == std::string::npos|| is_alnum == false);
    new_contact.set_darkest_secret(input);

    if (contact_count < 8)
    {
        contacts[contact_count] = new_contact;
        contact_count += 1;
    }
    else
    {
        contacts[oldest_index] = new_contact;
        oldest_index = (oldest_index + 1) % 8;
    }
    std::cout << "You have added contact successfully\n";
    return (0);
}

 void PhoneBook::search_contacts() const
 {
    if(contact_count == 0)
    {
        std::cout << "There are no contacts available.\n";
        return;
    }
    display_contact_list();
    std::cout << "Enter the index of the contact to view details: \n";
    int index;

    if (!(std::cin >> index))
    {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits <std::streamsize>::max(), '\n');
        std::cout << "Invalid index. Please enter a valid number\n";
        return;
    }
    std::cin.ignore(std::numeric_limits <std::streamsize>::max(), '\n');
    if (index >= 0 && index < contact_count)
        display_contact_details(index);
    else 
        std::cout << "invalid index\n";
 }
void PhoneBook::display_contact_list()const
{
    std::cout   << std::setw(10) << "Index" << "|"
                << std::setw(10) << "First Name" << "|"
                << std::setw(10) << "Last Name" << "|"
                << std::setw(10) << "Nickname" << "|\n";

    int i = -1;

    while (++i < contact_count)
    {
        std::string first_name = contacts[i].get_first_name();
        if(first_name.length() > 9)
            first_name = first_name.substr(0 , 9) + ".";
        else 
            first_name = std::string(10 - first_name.length(), ' ') + first_name;

        std::string last_name = contacts[i].get_last_name();
        if(last_name.length() > 9)
            last_name = last_name.substr(0, 9) + ".";
        else 
            last_name = std::string(10 - last_name.length(), ' ') + last_name;

        std::string nickname = contacts[i].get_nickname();
        if(nickname.length() > 9)
            nickname = nickname.substr(0, 9) + ".";
        else 
            nickname = std::string(10 - nickname.length(), ' ') + nickname;

        std::cout   << std::setw(10) << i << "|"
                    << std::setw(10) << first_name << "|"
                    << std::setw(10) << last_name << "|"
                    << std::setw(10) << nickname << "|\n";
    }
}

void PhoneBook::display_contact_details(int index) const
{
    const Contact& contact = contacts[index];
    std::cout << "First Name: "<< contact.get_first_name() << "\n";
    std::cout << "Last Name: " << contact.get_last_name() << "\n";
    std::cout << "Nickname: " << contact.get_nickname() << "\n";
    std::cout << "Phone Number: " << contact.get_phone_number() << "\n";
    std::cout << "Darkest Secret: " << contact.get_darkest_secret()<< "\n";
}

/*

//my learning for pass by rereference

void modify(int& ref) { // Pass by reference
    ref = 42; // Changes the original variable
}

int main() 
{
    int x = 10;
    modify(x); // Pass x by reference
    std::cout << x; // Output: 42
    return 0;
}
*/