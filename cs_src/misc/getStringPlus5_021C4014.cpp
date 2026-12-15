#include "paintsplash.h"

static u32 getStringPlus5_021C4014()
{
    PAINTSPLASH_FUNC(0x021C4014, u32);
    u32 str = gabi::at<be<u32>>(0x100B5F54)->get();
    u32 p = str;
    while (gabi::at<be<u8>>(p)->get() != 0) {
        ++p;
    }
    if (p - str >= 6) {
        return str + 5;
    }
    return 0x100216F8;
}

VERIFY(0x021C4014, getStringPlus5_021C4014);
