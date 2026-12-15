#include "paintsplash.h"

struct Flags0263192C {
    u8 _pad0x84[0x84];
    be<u8> mField0x84;
    u8 _pad0x85[3];
    be<u32> mField0x88;
};

PAINTSPLASH_OFFSET(Flags0263192C, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Flags0263192C, mField0x88, 0x88);

static u32 checkFlags_0263192C(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0263192C, u32, self, arg);
    u32 result = gabi::call<u32>(0x02630598, self, arg);
    if (result == 0)
        return 0;
    if ((gabi::at<Flags0263192C>(result)->mField0x84.get() & 0x7Cu) == 0)
        return 1;
    if (((gabi::at<Flags0263192C>(result)->mField0x88.get() >> 26) & 1u) != 0)
        return 1;
    return 0;
}

VERIFY(0x0263192C, checkFlags_0263192C);
