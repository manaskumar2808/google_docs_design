#include <iostream>
#include "DocumentEditor.hpp"
#include "DocumentElement.hpp"
#include "TextElement.hpp"
#include "ImageElement.hpp"
using namespace std;

int main() {
    DocumentEditor* editor = new DocumentEditor();
    editor->addDocumentElement(new TextElement("text element 1"));
    editor->addDocumentElement(new TextElement("text element 2"));
    editor->addDocumentElement(new ImageElement("https://cdn.abc/table.png"));
    editor->addDocumentElement(new ImageElement("https://cdn.abc/chair.jpg"));
    editor->renderDocument();
    editor->saveDocument();
    return 0;
}