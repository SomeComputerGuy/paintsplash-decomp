#include "paintsplash.h"

struct Object0227224C {
    u8 _pad0x1C8[0x1C8];
    be<u8> mFlag0x1C8;
};

PAINTSPLASH_OFFSET(Object0227224C, mFlag0x1C8, 0x1C8);

static u32 allocOrInitObjectAlt(u32 arg)
{
    PAINTSPLASH_FUNC(0x0227224C, u32, arg);
    u32 ptr = arg;
    if (ptr == 0u) {
        ptr = gabi::call<u32>(0x02413DAC, 0x1CCu);
        if (ptr == 0u) {
            return ptr;
        }
    }
    gabi::call<u32>(0x0226EED8, ptr);
    gabi::at<Object0227224C>(ptr)->mFlag0x1C8 = 0u;
    return ptr;
}

VERIFY(0x0227224C, allocOrInitObjectAlt);
