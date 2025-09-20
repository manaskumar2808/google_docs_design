#include <iostream>
#include <string>
#include <fstream>
#include "Document.hpp"
#include "FilePersistence.hpp"
using namespace std;

void FilePersistence::save(Document* document) {
    string fileName = "document.txt";
    fstream fout(fileName);
    fout << document->render();
    cout << "Document saved successfully to " + fileName << endl;
}