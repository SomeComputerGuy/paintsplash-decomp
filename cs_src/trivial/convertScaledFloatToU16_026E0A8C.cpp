#include "paintsplash.h"
#include <cmath>

static u32 convertScaledFloatToU16_026E0A8C(f32 inputValue)
{
    PAINTSPLASH_FUNC(0x026E0A8C, u32, inputValue);
    f32 scaleFactor = gabi::load<f32>(0x100AA64Cu), scaledValue = inputValue * scaleFactor, limitValue = gabi::load<f32>(0x100AA650u), minimumValue = 0.0f;
    f32 selectedValue = std::fmin(std::fmax(scaledValue, minimumValue), limitValue);
    return (u32)(s32)selectedValue & 0xFFFFu;
}

VERIFY(0x026E0A8C, convertScaledFloatToU16_026E0A8C);
