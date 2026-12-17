#include "paintsplash.h"

static void func_02708AD0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02708AD0, void, arg0);
    if (arg0 != 0) {
        gabi::call<void>(0x02708F68);
        gabi::call<void>(0xC0005040, 0, 0, 7);
        gabi::call<void>(0xC0004FE8, 0xCC, 0, 0, 1);
        gabi::call<void>(0xC0005100, 2, 1);
        return;
    }
    gabi::call<void>(0xC0005100, 2, 0);
    gabi::call<void>(0xC0005048, 1, 1, 1, 0, 0, 7, 2, 2);
}

VERIFY(0x02708AD0, func_02708AD0);
