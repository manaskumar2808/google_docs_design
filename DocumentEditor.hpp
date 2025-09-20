#include "Document.hpp"
#include "DocumentPersistence.hpp"
#include "DocumentElement.hpp"
#include "FilePersistence.hpp"
using namespace std;

class DocumentEditor {
    Document* document;
    DocumentPersistence* persistence;
public:
    DocumentEditor();

    void addDocumentElement(DocumentElement* documentElement);

    void renderDocument();

    void saveDocument();
};