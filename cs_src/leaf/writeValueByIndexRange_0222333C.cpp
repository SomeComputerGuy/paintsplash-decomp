#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Buffer0222333C);

static void writeValueByIndexRange_0222333C(Buffer0222333C* buffer, s32 index)
{
    PAINTSPLASH_FUNC(0x0222333C, void, buffer, index);
    if (index < 20000) {
        gabi::call<void>(0x02221960, buffer, index);
        return;
    }
    if (index < 40000) {
        gabi::call<void>(0x02221F58, buffer, index);
        return;
    }
    gabi::call<void>(0x02222528, buffer, index);
}

VERIFY(0x0222333C, writeValueByIndexRange_0222333C);
