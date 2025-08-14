#ifndef CUSTOMEXCEPTION_H
#define CUSTOMEXCEPTION_H

#include <bits/stdc++.h>

class IllegalAge : public std::exception
{
    virtual const char *what() const throw()
    {
        return "Illegal Age!\n";
    }

} Ila;

class WrongDatatypeExcetpion : public std::exception
{
    virtual const char *what() const throw()
    {
        return "Wrong Data type exception!\n";
    }

} wdt;
#endif // CUSTOMEXCEPTION_H
