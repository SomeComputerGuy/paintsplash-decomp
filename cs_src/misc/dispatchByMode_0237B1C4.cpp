#include "paintsplash.h"

static u32 dispatchByMode_0237B1C4(u32 self, u32 mode)
{
    PAINTSPLASH_FUNC(0x0237B1C4, u32, self, mode);
    u32 offset;
    if (mode == 0)
        offset = 0xE8;
    else if (mode == 1)
        offset = 0xF0;
    else if (mode == 2)
        offset = 0xF8;
    else if (mode == 3)
        offset = 0xF8;
    else
        return self;
    u32 transformed = gabi::call<u32>(0x02414A40, self + offset);
    u32 result = gabi::call<u32>(0x0239A788, transformed);
    if (mode == 3)
        gabi::at<be<u32>>(gabi::at<be<u32>>(0x100B5EC8u)[0] + 0x110u)[0] = 2;
    return result;
}

VERIFY(0x0237B1C4, dispatchByMode_0237B1C4);
