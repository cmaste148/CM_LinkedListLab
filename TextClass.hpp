//
// Created by L00711689 on 10/15/2025.
//

#ifndef TEXTCLASS_HPP
#define TEXTCLASS_HPP

#include <string>

class Link
{
    char value;
    Link * nextLink = nullptr;
    Link * previousLink = nullptr;
public:
    Link(char value, Link * nextLink = nullptr, Link * previousLink = nullptr);
    char getValue();
    Link* getNextLink();
    void setNextLink(Link * nextLink);
    Link* getPreviousLink();
    void setPreviousLink(Link * previousLink);
};

class TextClass
{
    Link * head;
    Link * tail;
    Link * reference = nullptr;

public:
    TextClass(Link * head = nullptr, Link * tail = nullptr);
    ~TextClass();
    void addHead(char value);
    void addTail(char value);
    char getHead();
    char getTail();
    void removeHead();
    void removeTail();
    bool find(char value);
    bool findRemove(char value);
    std::string displayList();
    // Advanced Lab
    void append(const TextClass& otherList);
    bool findNext(char value);
    void removeLast();
    void insertLast(char value);

    void thinkSolve(const TextClass& otherList);

    bool isEmpty();
};

#endif //TEXTCLASS_HPP
