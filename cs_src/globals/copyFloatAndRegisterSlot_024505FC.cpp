#include "paintsplash.h"

static void copyFloatAndRegisterSlot_024505FC()
{
    PAINTSPLASH_FUNC(0x024505FC, void);
    f32 value = *gabi::at<be<f32>>(0x10049604u); be<u32>* counter = gabi::at<be<u32>>(0x100B5B1Cu); u32 index = *counter;
    *gabi::at<be<f32>>(0x10131078u) = value; *gabi::at<be<u32>>(0x1013108Cu + (rotl32(index, 2) & ~3u)) = 0x100493F4u;
    ++index; *counter = index;
    *gabi::at<be<u32>>(0x1013108Cu + (rotl32(index, 2) & ~3u)) = 0u;
}

VERIFY(0x024505FC, copyFloatAndRegisterSlot_024505FC);
