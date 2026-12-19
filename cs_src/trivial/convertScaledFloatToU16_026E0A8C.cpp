#include "paintsplash.h"
#include "g_globals.h"
#include <cmath>

static u32 convertScaledFloatToU16_026E0A8C(f32 inputValue)
{
    PAINTSPLASH_FUNC(0x026E0A8C, u32, inputValue);
    f32 scaleFactor = g_100AA64C.get(), scaledValue = inputValue * scaleFactor, limitValue = g_100AA650.get(), minimumValue = 0.0f;
    f32 selectedValue = std::fmin(std::fmax(scaledValue, minimumValue), limitValue);
    return (u32)(s32)selectedValue & 0xFFFFu;
}

VERIFY(0x026E0A8C, convertScaledFloatToU16_026E0A8C);
