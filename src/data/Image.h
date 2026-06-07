#pragma once
#include <vector>
#include <cstdint>

class Image {
private:
    std::vector<std::vector<uint8_t>> pixels;
    int width;
    int height;

public:
    // Training (constructor 1 used)
    // During training, we create an Image object using constructor 1 Image(int width, int height), which allocates a
    // 28×28 pixels vector initialized to 0.
    // We then take pixel values one by one from the dataset (testDataset.getFeatures(sampleIndex)) and store them
    // into the existing image using setPixel(), which writes directly into the pixels vector inside the object.
    // The model is then trained using the numeric pixel values taken from that pixels vector (typically converted to
    // a feature vector via getData() or similar).
    // Prediction (constructor 1 and 2 used)
    // During prediction, we first create an empty 28×28 Image object because the function loadImage needs an existing
    // object to fill, but the pixel data does not exist yet. Inside loadImage, the file is read, the pixels are
    // converted into a 784-value vector, and that data is used to create a new Image, which is then assigned to the
    // same object, replacing its internal pixel data using move assignment.
    Image(int initialWidth, int initialHeight);
    Image(int initialWidth, int initialHeight, const std::vector<uint8_t>& data);
    
    int getWidth() const { return width; }
    int getHeight() const { return height; }
    uint8_t getPixel(int columnIndex, int rowIndex) const;
    void setPixel(int columnIndex, int rowIndex, uint8_t value);
    std::vector<uint8_t> getData() const;
    void normalize();
};

