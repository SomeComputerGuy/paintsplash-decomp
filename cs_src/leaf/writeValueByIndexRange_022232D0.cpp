#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Buffer022232D0);

static void writeValueByIndexRange_022232D0(Buffer022232D0* buffer, s32 index, u32 value, u32 extra)
{
    PAINTSPLASH_FUNC(0x022232D0, void, buffer, index, value, extra);
    if (index < 20000) {
        gabi::call<void>(0x022218C8, buffer, index, value, extra);
        return;
    }
    if (index < 40000) {
        gabi::call<void>(0x02221E7C, buffer, index, value, extra);
        return;
    }
    gabi::call<void>(0x0222244C, buffer, index, value, extra);
}

VERIFY(0x022232D0, writeValueByIndexRange_022232D0);
