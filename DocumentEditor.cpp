#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "Document.hpp"
#include "DocumentPersistence.hpp"
#include "DocumentElement.hpp"
#include "DocumentEditor.hpp"
using namespace std;

DocumentEditor::DocumentEditor() {
    document = new Document();
    persistence = new FilePersistence();
}

void DocumentEditor::addDocumentElement(DocumentElement* documentElement){
    document->addDocumentElement(documentElement);
}

void DocumentEditor::renderDocument() {
    cout << document->render() << endl;
}

void DocumentEditor::saveDocument() {
    persistence->save(document);
}