#include <string>
#include "TextElement.hpp"
using namespace std;

TextElement::TextElement(string element) {
    this->element = element;
}

string TextElement::render() {
    return "[string] " + element;
}