#include <string>
using namespace std;

#ifndef DOCUMENT_ELEMENT_H
#define DOCUMENT_ELEMENT_H

class DocumentElement {
public:
    virtual string render() = 0;
};

#endif