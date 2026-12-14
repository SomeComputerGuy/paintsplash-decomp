#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Buffer02223318);

static void writeValueByIndexRange_02223318(Buffer02223318* buffer, s32 index)
{
    PAINTSPLASH_FUNC(0x02223318, void, buffer, index);
    if (index < 20000) {
        gabi::call<void>(0x02221920, buffer, index);
        return;
    }
    if (index < 40000) {
        gabi::call<void>(0x02221F04, buffer, index);
        return;
    }
    gabi::call<void>(0x022224D4, buffer, index);
}

VERIFY(0x02223318, writeValueByIndexRange_02223318);
