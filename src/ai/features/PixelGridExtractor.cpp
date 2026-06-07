#include "PixelGridExtractor.h"

// Scans the image pixel by pixel in row-major order (row 0, then row 1, ...) and appends each value to a
// FeatureVector. Pixel values from Image are 0 to 255. We divide by 255.0 so the feature vector is in the range
// 0.0 to 1.0, which the models expect.
// In C++, passing without & is pass-by-value, so the whole Image would be copied when the function is called.
// Using const Image& avoids that copy.
FeatureVector PixelGridExtractor::extract(const Image& image) {
    FeatureVector features;
    for (int yCoordinate = 0; yCoordinate < height; ++yCoordinate) {
        for (int xCoordinate = 0; xCoordinate < width; ++xCoordinate) {
            features.add(image.getPixel(xCoordinate, yCoordinate) / 255.0);
        }
    }
    return features;
}
