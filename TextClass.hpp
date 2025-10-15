//
// Created by L00711689 on 10/15/2025.
//

#ifndef TEXTCLASS_HPP
#define TEXTCLASS_HPP

#include <string>

class Link
{
    std::string value;
    Link * nextLink = nullptr;
    Link * previousLink = nullptr;
public:
    Link(std::string value, Link * nextLink = nullptr, Link * previousLink = nullptr);
    std::string getValue();

    Link* getNextLink();
    void setNextLink(Link * nextLink);
    Link* getPreviousLink();
    void setPreviousLink(Link * previousLink);
};

class TextClass
{
    Link * head;
    Link * tail;

public:
    TextClass(Link * head, Link * tail);
    ~TextClass();
    void addHead(std::string value);
    void addTail(std::string value);
    std::string getHead();
    std::string getTail();
    void removeHead();
    void removeTail();
    bool find(std::string value);
    bool findRemove(std::string value);
    std::string displayList();
    // Advanced Lab
    void append(const TextClass * otherList);
    bool findNext(std::string value);
    void removeLast();
    void insertLast(std::string value);

    bool isEmpty();
};

#endif //TEXTCLASS_HPP
