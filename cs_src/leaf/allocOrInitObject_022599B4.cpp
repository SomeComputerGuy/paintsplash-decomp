#include "paintsplash.h"

struct Object022599B4 {
    u8 _pad0x1C8[0x1C8];
    be<u8> mFlag0x1C8;
};

PAINTSPLASH_OFFSET(Object022599B4, mFlag0x1C8, 0x1C8);

static u32 allocOrInitObject(u32 arg)
{
    PAINTSPLASH_FUNC(0x022599B4, u32, arg);
    u32 ptr = arg;
    if (ptr == 0u) {
        ptr = gabi::call<u32>(0x02413DAC, 0x1CCu);
        if (ptr == 0u) {
            return ptr;
        }
    }
    gabi::call<u32>(0x0226EED8, ptr);
    gabi::at<Object022599B4>(ptr)->mFlag0x1C8 = 0u;
    return ptr;
}

VERIFY(0x022599B4, allocOrInitObject);
