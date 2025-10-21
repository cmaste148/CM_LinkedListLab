//
// Created by L00711689 on 10/15/2025.
//

#include "TextClass.hpp"

#include <stdexcept>
#include <iostream>


//*****LINK CLASS*****//
Link::Link(char value, Link * nextLink, Link * previousLink)
{
    new Link*;
    this->value = value;
    this->nextLink = nextLink;
    this->previousLink = previousLink;
}



char Link::getValue()
{
    return this->value;
}

Link* Link::getNextLink()
{
    return this->nextLink;
}

void Link::setNextLink(Link * nextLink)
{
    this->nextLink = nextLink;
}

Link* Link::getPreviousLink()
{
    return this->previousLink;
}

void Link::setPreviousLink(Link * p)
{
    this->previousLink = p;
}


//*****TEXTCLASS*****//
TextClass::TextClass(Link *head, Link *tail)
{
    this->head = head;
    this->tail = tail;
}

TextClass::~TextClass()
{
    while(!isEmpty())
    {
        removeHead();
    }
}

void TextClass::addHead(char value)
{
    if(head == nullptr)
    {
        head = tail = new Link(value);
    }
    else
    {
        Link* temp = new Link(value, head, nullptr);
        head->setPreviousLink(temp);
        head = temp;
    }
}

void TextClass::addTail(char value)
{
    if(isEmpty())
    {
        head = tail = new Link (value);
    }
    else
    {
        Link* temp = new Link(value, nullptr, tail);
        tail->setNextLink(temp);
        tail = temp;
    }

}

char TextClass::getHead()
{
    //std::cout << head->getValue();
    if (isEmpty())
    {
        throw std::out_of_range ("Empty List");
    }
    char value = head->getValue();
    return value;
}

char TextClass::getTail()
{
    if (isEmpty())
    {
        throw std::out_of_range ("Empty List");
    }
    char value = tail->getValue();
    return value;
}

void TextClass::removeHead()
{
    if (head == nullptr)
    {
        throw std::out_of_range ("Empty List");
    }
    Link* temp = head;
    head = head->getNextLink();
    if (head == nullptr)
    {
        tail = nullptr;
    }
    else
    {
        head->setPreviousLink(nullptr);
    }
    delete temp;
}

void TextClass::removeTail()
{
    if (head == nullptr)
    {
        throw std::out_of_range ("Empty List");
    }
    Link* temp = tail;
    tail = tail->getPreviousLink();
    if (tail == nullptr)
    {
        head = nullptr;
    }
    else
    {
        tail->setNextLink(nullptr);
    }
    delete temp;
}

bool TextClass::find(char value)
{
    bool found = false;
    Link* currentLink = head;
    do
    {
        if (currentLink->getValue() == value)
        {
            found = true;
        }
        else
        {
            currentLink = currentLink->getNextLink();
        }
    } while (currentLink != nullptr && !found);
    return found;
}

bool TextClass::findRemove(char value)
{
    if (isEmpty())
    {
        return false;
    }
    if (head->getValue() == value)
    {
        removeHead();
        return true;
    }
    if (tail->getValue() == value)
    {
        removeTail();
        return true;
    }
    bool found = false;
    Link* currentLink = head;
    do
    {
        Link* nextLink = currentLink->getNextLink();
        if (nextLink->getValue() == value)
        {
            currentLink->setNextLink(nextLink->getNextLink());
            nextLink->getNextLink()->setPreviousLink(currentLink);
            delete nextLink;
            found = true;
        }
        else
        {
            currentLink = currentLink->getNextLink();
        }

    }while(currentLink->getNextLink() != nullptr && !found);
    return found;
}

std::string TextClass::displayList()
{
    std::string buffer = "";
    if (isEmpty())
    {
        buffer = "Empty List";
    }
    else
    {
        buffer = "";
        Link* ptr = head;
        while(ptr != nullptr)
        {
            buffer += ptr->getValue();
            ptr = ptr->getNextLink();
            buffer += " ";
        }
    }
    return buffer;
}

void TextClass::append(const TextClass *otherList)
{

}

bool TextClass::findNext(char value)
{
    return false;
}

void TextClass::removeLast()
{

}

void TextClass::insertLast(char value)
{

}

//*****USEFUL_FUNCTIONS*****//

bool TextClass::isEmpty()
{
    return head == nullptr;
}
