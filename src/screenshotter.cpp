#include <X11/Xlib.h>
#include <X11/Xutil.h>
#include <cstdint>
#include <cstring>
#include <vector>
#include <stdexcept>

void imageFromDisplay(std::vector<uint8_t>& imagePixels, int& width, int& height, int& bytesPerPixel) {
    Display* display = XOpenDisplay(nullptr);
    if (!display) {
        throw std::runtime_error("Unable to open X display");
    }

    Window root = DefaultRootWindow(display);

    XWindowAttributes attributes = {0};
    XGetWindowAttributes(display, root, &attributes);

    width = attributes.width;
    height = attributes.height;

    XImage* img = XGetImage(display, root, 0, 0, width, height, AllPlanes, ZPixmap);
    if (!img) {
        XCloseDisplay(display);
        throw std::runtime_error("Unable to capture screen with XGetImage");
    }

    bytesPerPixel = img->bits_per_pixel / 8;
    imagePixels.resize(width * height * 4);

    std::memcpy(&imagePixels[0], img->data, imagePixels.size());

    XDestroyImage(img);
    XCloseDisplay(display);
}
