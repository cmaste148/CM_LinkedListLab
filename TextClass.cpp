//
// Created by L00711689 on 10/15/2025.
//

#include "TextClass.hpp"


//*****LINK CLASS*****//
Link::Link(std::string value, Link * nextLink, Link  * previousLink)
{
    this->value = value;
    this->nextLink = nextLink;
    this->previousLink = previousLink;
}



std::string Link::getValue()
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

void Link::setPreviousLink(Link * previousLink)
{
    this->previousLink = previousLink;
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

void TextClass::addHead(std::string value)
{

}

void TextClass::addTail(std::string value)
{

}

std::string TextClass::getHead()
{

}

std::string TextClass::getTail()
{

}

void TextClass::removeHead()
{

}

void TextClass::removeTail()
{

}

bool TextClass::find(std::string value)
{

}

bool TextClass::findRemove(std::string value)
{

}

std::string TextClass::displayList()
{

}

void TextClass::append(const TextClass *otherList)
{

}

bool TextClass::findNext(std::string value)
{

}

void TextClass::removeLast()
{

}

void TextClass::insertLast(std::string value)
{

}

//*****USEFUL_FUNCTIONS*****//

bool TextClass::isEmpty()
{
    return head == nullptr;
}
