#include "paintsplash.h"

static void copyFloatAndRegisterSlot_02442858()
{
    PAINTSPLASH_FUNC(0x02442858, void);
    f32 value = *gabi::at<be<f32>>(0x10048550u); be<u32>* counter = gabi::at<be<u32>>(0x100B5B1Cu); u32 index = *counter;
    *gabi::at<be<f32>>(0x10131070u) = value; *gabi::at<be<u32>>(0x1013108Cu + (rotl32(index, 2) & ~3u)) = 0x10048310u;
    ++index; *counter = index;
    *gabi::at<be<u32>>(0x1013108Cu + (rotl32(index, 2) & ~3u)) = 0u;
}

VERIFY(0x02442858, copyFloatAndRegisterSlot_02442858);
