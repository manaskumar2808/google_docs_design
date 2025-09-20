#include <vector>
#include "DocumentElement.hpp"
#include "Document.hpp"
using namespace std;

void Document::addDocumentElement(DocumentElement* element) {
    documentElements.push_back(element);
}

string Document::render() {
    string content = "";
    for(DocumentElement* element : documentElements)
        content += element->render() + "\n";
    return content;
}