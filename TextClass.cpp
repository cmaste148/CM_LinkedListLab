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
    std::string buffer;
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

void TextClass::append(const TextClass& otherList)
{
    Link* otherHead = otherList.head;
    while (otherHead != nullptr)
    {
        char temp = otherHead->getValue();
        this->addTail(temp);
        otherHead = otherHead->getNextLink();
    }
}

bool TextClass::findNext(char value)
{
    bool found = false;


    if (reference == nullptr || reference->getValue() != value)
    {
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
        reference = currentLink;
        return found;
    }
    else
    {
        Link* currentLink = reference;
        bool wrapped = false;
        do
        {
            if (wrapped == false)
            {
                if (currentLink->getValue() == value && currentLink != reference)
                {
                    found = true;
                }
                else if(currentLink->getNextLink() == nullptr)
                {
                    currentLink = head;
                    wrapped = true;
                }
                else
                {
                    currentLink = currentLink->getNextLink();
                }
            }
            else
            {
                if (currentLink->getValue() == value && currentLink != reference)
                {
                    found = true;
                }
                else
                {
                    currentLink = currentLink->getNextLink();
                }
            }
        } while (currentLink != nullptr && !found);
        reference = currentLink;
        return found;
    }
}

void TextClass::removeLast()
{
    if (reference == nullptr)
    {
        return;
    }
    Link* next = reference->getNextLink();
    Link* prev = reference->getPreviousLink();

    next->setPreviousLink(prev);
    prev->setNextLink(next);
    reference = nullptr;
}

void TextClass::insertLast(char value)
{
    if(reference == nullptr)
    {
        return;
    }
    Link* prev = reference->getPreviousLink();
    Link* newLink = new Link(value, reference, prev);
    prev->setNextLink(newLink);
    reference->setPreviousLink(newLink);
}

void TextClass::thinkSolve(const TextClass &otherList)
{
    this->append(otherList);
    this->findNext('I');
    this->findNext('I');
    this->removeLast();
    this->findNext(' ');
    this->findNext(' ');
    this->findNext(' ');
    this->findNext(' ');
    this->removeLast();
    this->findNext('l');
    this->findNext('l');
    this->removeLast();
    this->findNext('i');
    this->findNext('i');
    this->removeLast();
    this->findNext('k');
    this->findNext('k');
    this->removeLast();
    this->findNext('e');
    this->findNext('e');
    this->findNext('e');
    this->removeLast();
    this->findNext(' ');
    this->findNext(' ');
    this->findNext(' ');
    this->findNext(' ');
    this->removeLast();
    this->findNext('t');
    this->findNext('t');
    this->removeLast();
    this->findNext('o');
    this->findNext('o');
    this->findNext('o');
    this->removeLast();
    this->findNext('d');
    this->findNext( 'd');
    this->insertLast('a');
    this->insertLast('n');
    this->insertLast('d');
    this->insertLast(' ');
}

//*****USEFUL_FUNCTIONS*****//

bool TextClass::isEmpty()
{
    return head == nullptr;
}
