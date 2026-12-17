#include "paintsplash.h"

static void func_027074B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x027074B4, void, arg0);
    if (arg0 != 0) {
        gabi::call<void>(0x02708F68);
        gabi::call<void>(0xC0005100, 0, 1);
        return;
    }
    gabi::call<void>(0xC0005100, 0, 0);
    gabi::call<void>(0xC0005048, 1, 1, 1, 0, 0, 7, 2, 2);
    gabi::call<void>(0xC0004FE8, 0xCC, 0, 0, 1);
}

VERIFY(0x027074B4, func_027074B4);
