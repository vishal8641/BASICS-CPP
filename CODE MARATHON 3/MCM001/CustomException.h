

#ifndef CUSTOMEXCEPTION_H
#define CUSTOMEXCEPTION_H

#include <iostream>

class CustomException1 : public std::exception// custom exception to check low balance
{
    virtual const char *what() const throw()
    {
        return "In-sufficient Balance!";
    }
} Cse1;

class CustomException2 : public std::exception// custom
{
    virtual const char *what() const throw()
    {
        return "Wrong Choice!";
    }
} Cse2;

#endif // CUSTOMEXCEPTION_H
