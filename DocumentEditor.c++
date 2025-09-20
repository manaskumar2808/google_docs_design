#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

class DocumentEditor {
    vector<string> documentElements;
public:
    DocumentEditor() {}

    void addDocumentElement(string element) {
        if(element.empty()) {
            cout << "Invalid element!" << endl;
            return;
        }

        string extension = element.substr(element.length()-4);

        if(extension == ".jpg" || extension == ".png")
            documentElements.push_back("[image] " + element);
        else   
            documentElements.push_back("[string] " + element);
    }

    void renderDocument() {
        cout << "Document" << endl;
        for(string &element : documentElements)
            cout << element << endl;
    }

    void saveDocument() {
        ofstream outFile("document.txt");
        
        if(!outFile) {
            cout << "Error opening file" << endl;
            return;
        }

        for(string &element : documentElements) 
            outFile << element << endl;
        outFile.close();
    }
};

int main() {
    DocumentEditor* editor = new DocumentEditor();
    editor->addDocumentElement("This is a string");
    editor->addDocumentElement("https://cdn.abc.com/cat.jpg");
    editor->addDocumentElement("https://cdn.abc.com/dog.png");
    editor->renderDocument();
    editor->saveDocument();
    return 0;
}