#include "Document.hpp"
#include "DocumentPersistence.hpp"
using namespace std;

#ifndef FILE_PERSISTENCE_H
#define FILE_PERSISTENCE_H

class FilePersistence : public DocumentPersistence {
public:
    void save(Document* document) override;
};

#endif