#include "Contact.hpp"

void Contact::set_first_name(const std::string& name)
{
    first_name = name;
}

void Contact::set_last_name(const std::string& name)
{
    last_name = name;
}

void Contact::set_nickname(const std::string& name)
{
    nickname = name;
} 

void Contact::set_phone_number(const std::string& number)
{
    phone_number = number;
}

void Contact::set_darkest_secret(const std::string& secret)
{
    darkest_secret = secret;
}

std::string Contact::get_first_name() const
{
    return (first_name);
}

std::string Contact::get_last_name()const
{
    return (last_name);
}

std::string Contact::get_nickname() const
{
    return (nickname);
}

std::string Contact::get_phone_number() const
{
    return (phone_number);
}

std::string Contact::get_darkest_secret() const
{
    return (darkest_secret);
}
