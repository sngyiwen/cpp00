#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <string>
#include <iostream>
#include <iomanip>
#include <cctype>
#include <limits>
#include "Contact.hpp"

class PhoneBook
{
    private:
        Contact contacts[8];
        int contact_count;
        int oldest_index;
        
    public:
        PhoneBook();
        int add_contact();
        void search_contacts() const;
        void display_contact_list() const;
        void display_contact_details(int index) const;
};
#endif