#include "paintsplash.h"

struct Entry026F2380 {
    be<u32> mField0x0;
    u8 _pad0x4[8];
    be<u8> mField0xC;
};

PAINTSPLASH_OFFSET(Entry026F2380, mField0xC, 0xC);

static u32 checkMagic_026F2380(u32 self)
{
    PAINTSPLASH_FUNC(0x026F2380, u32, self);
    u32 result = 0;
    if (gabi::at<Entry026F2380>(self)->mField0xC.get() != 0) {
        u32 base = gabi::at<Entry026F2380>(self)->mField0x0.get();
        u32 index = gabi::call<u32>(0x026F2358, base);
        base += index;
        u32 value = *gabi::at<be<u32>>(base);
        if (value == 0x46574154u)
            result = 1;
    }
    return result;
}

VERIFY(0x026F2380, checkMagic_026F2380);
