#include "paintsplash.h"

struct Fields021A675C {
    u8 _pad0xA4[0xA4];
    be<u32> mField0xA4;
    u8 _pad0xA8[8];
    be<u32> mField0xB0;
};

PAINTSPLASH_OFFSET(Fields021A675C, mField0xA4, 0xA4);
PAINTSPLASH_OFFSET(Fields021A675C, mField0xB0, 0xB0);

static u32 checkFields_021A675C(u32 self)
{
    PAINTSPLASH_FUNC(0x021A675C, u32, self);
    if (gabi::call<u32>(0x0233A9A8, gabi::at<Fields021A675C>(self)->mField0xA4.get()) == 0)
        return 0;
    if (gabi::call<u32>(0x0233A9A8, gabi::at<Fields021A675C>(self)->mField0xB0.get()) != 0)
        return 1;
    return 0;
}

VERIFY(0x021A675C, checkFields_021A675C);
