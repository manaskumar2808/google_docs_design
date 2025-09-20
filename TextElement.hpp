#include <string>
#include "DocumentElement.hpp"
using namespace std;

#ifndef TEXT_ELEMENT_H
#define TEXT_ELEMENT_H

class TextElement : public DocumentElement {
    string element;
public:
    TextElement(string element);
    string render() override;
};

#endif