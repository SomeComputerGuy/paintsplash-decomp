#include "paintsplash.h"

static u16* findU16_02746454(u16* buffer, u32 value)
{
    PAINTSPLASH_FUNC(0x02746454, u16*, buffer, value);
    u32 pointer = gabi::ea(buffer);
    for (;;) {
        if ((u32)gabi::load<u16>(pointer) == value) return gabi::at<u16>(pointer);
        if (gabi::load<u16>(pointer) == 0) return nullptr;
        pointer += 2u;
    }
}

VERIFY(0x02746454, findU16_02746454);
