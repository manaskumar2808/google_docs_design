#include "Document.hpp"

#ifndef DOCUMENT_PERSISTENCE_H
#define DOCUMENT_PERSISTENCE_H

class DocumentPersistence {
public:
    virtual void save(Document* document) = 0;
};

#endif