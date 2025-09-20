#include <string>
#include "ImageElement.hpp"
using namespace std;

ImageElement::ImageElement(string element) {
    this->element = element;
}

string ImageElement::render() {
    return "[image] " + element;
}