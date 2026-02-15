#include <iostream>
#include <vector>
#include <stdexcept>
#include "screenshotter.h"
#include <opencv2/opencv.hpp>

int main()
{
    int width = 0;
    int height = 0;
    int bytesPerPixel = 0;
    std::vector<uint8_t> imagePixels;

    try {
        imageFromDisplay(imagePixels, width, height, bytesPerPixel);

        if (width && height) {
            cv::Mat img = cv::Mat(height, width, bytesPerPixel > 24 ? CV_8UC4 : CV_8UC3, &imagePixels[0]);
            
            cv::namedWindow("Screenshot", cv::WINDOW_AUTOSIZE);
            cv::imshow("Screenshot", img);
            cv::waitKey(0);
        }
    } catch (const std::exception& e) {
        std::cerr << "Error capturing screenshot: " << e.what() << std::endl;
        return 1;
    }

    return 0;
}