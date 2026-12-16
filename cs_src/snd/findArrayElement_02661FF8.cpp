#include "paintsplash.h"

struct ArrayObj02661FF8 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(ArrayObj02661FF8, mField0x0, 0x0);

static u32 findArrayElement_02661FF8(u32 base)
{
    PAINTSPLASH_FUNC(0x02661FF8, u32, base);
    u32 offset = 0;
    for (s32 remaining = 0x28; remaining != 0; --remaining) {
        u32 elem = base + 4u + offset;
        if ((s32)gabi::call<u32>(0x02661F48, elem) != 0)
            return elem;
        offset += 0x30u;
    }
    return 0;
}

VERIFY(0x02661FF8, findArrayElement_02661FF8);
