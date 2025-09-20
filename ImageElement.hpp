#include <string>
#include "DocumentElement.hpp"
using namespace std;

#ifndef IMAGE_ELEMENT_H
#define IMAGE_ELEMENT_H

class ImageElement : public DocumentElement {
    string element;
public:
    ImageElement(string element);
    string render() override;
};

#endif