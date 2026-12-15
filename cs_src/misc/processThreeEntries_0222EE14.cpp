#include "paintsplash.h"

struct Object0222EE14 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Object0222EE14, mField0x30, 0x30);

static u32 processThreeEntries0222EE14(Object0222EE14* self)
{
    PAINTSPLASH_FUNC(0x0222EE14, u32, self);
    u32 current = gabi::ea(self) + 0x30u;
    u32 result = 0;
    for (u32 count = 3u; count != 0u; --count) {
        result = gabi::call<u32>(0x022327B8, current);
        current += 0xE8u;
    }
    return result;
}

VERIFY(0x0222EE14, processThreeEntries0222EE14);
