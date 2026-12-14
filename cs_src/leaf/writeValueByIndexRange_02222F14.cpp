#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Buffer02222F14);

static void writeValueByIndexRange_02222F14(Buffer02222F14* buffer, s32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02222F14, void, buffer, index, value);
    if (index < 20000) {
        gabi::call<void>(0x02221818, buffer, index, value);
        return;
    }
    if (index < 40000) {
        gabi::call<void>(0x02221DB4, buffer, index, value);
        return;
    }
    gabi::call<void>(0x02222384, buffer, index, value);
}

VERIFY(0x02222F14, writeValueByIndexRange_02222F14);
