#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Buffer02223360);

static void writeValueByIndexRange_02223360(Buffer02223360* buffer, s32 index)
{
    PAINTSPLASH_FUNC(0x02223360, void, buffer, index);
    if (index < 20000) {
        gabi::call<void>(0x022210F4, buffer, index);
        return;
    }
    if (index < 40000) {
        gabi::call<void>(0x02221FA8, buffer, index);
        return;
    }
    gabi::call<void>(0x02222578, buffer, index);
}

VERIFY(0x02223360, writeValueByIndexRange_02223360);
