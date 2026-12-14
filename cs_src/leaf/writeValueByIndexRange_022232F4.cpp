#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Buffer022232F4);

static void writeValueByIndexRange_022232F4(Buffer022232F4* buffer, s32 index, u32 value, u32 extra)
{
    PAINTSPLASH_FUNC(0x022232F4, void, buffer, index, value, extra);
    if (index < 20000) {
        gabi::call<void>(0x022218F8, buffer, index, value, extra);
        return;
    }
    if (index < 40000) {
        gabi::call<void>(0x02221EC4, buffer, index, value, extra);
        return;
    }
    gabi::call<void>(0x02222494, buffer, index, value, extra);
}

VERIFY(0x022232F4, writeValueByIndexRange_022232F4);
