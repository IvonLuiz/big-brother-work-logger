#ifndef SCREENSHOTTER_H
#define SCREENSHOTTER_H

#include <vector>
#include <cstdint>

void imageFromDisplay(std::vector<uint8_t>& imagePixels, int& width, int& height, int& bytesPerPixel);

#endif // SCREENSHOTTER_H
