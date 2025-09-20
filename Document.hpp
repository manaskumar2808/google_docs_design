#include <string>
#include <vector>
#include "DocumentElement.hpp"
using namespace std;

#ifndef DOCUMENT_H
#define DOCUMENT_H

class Document {
    vector<DocumentElement*> documentElements;
public:
    void addDocumentElement(DocumentElement* documentElement);
    string render();
};

#endif