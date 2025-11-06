#pragma once
#include <vector>
#include <cstdint>

class IndustrialRasterizer {
public:
    bool process(const uint8_t* png_data, size_t size, std::vector<uint8_t>& bitmap_out);
};
