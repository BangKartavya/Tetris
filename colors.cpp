#include <raylib.h>
#include <array>
#include "colors.h"

const Color darkGray = {26, 31, 40, 255};
const Color green = {47, 230, 23, 255};
const Color red = {232, 18, 18, 255};
const Color orange = {226, 116, 17, 255};
const Color yellow = {237, 234, 4, 255};
const Color purple = {166, 0, 247, 255};
const Color cyan = {21, 204, 209, 255};
const Color blue = {13, 64, 216, 255};
const Color darkBlue = {44, 44, 127, 255};
const Color lightBlue = {59, 85, 162, 255};

std::array<Color, 8> InitializeColors() {

    std::array<Color, 8> r_ColorArray = {};

    r_ColorArray[0] = darkGray;
    r_ColorArray[1] = green;
    r_ColorArray[2] = red;
    r_ColorArray[3] = orange;
    r_ColorArray[4] = yellow;
    r_ColorArray[5] = purple;
    r_ColorArray[6] = cyan;
    r_ColorArray[7] = blue;

    return r_ColorArray;
}
