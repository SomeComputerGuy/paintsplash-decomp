#include "paintsplash.h"

static void func_023192B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023192B8, void, arg0);
    if (gabi::call<s32>(0x02317CE4, arg0) != 0) {
        gabi::call<s32>(0x023191D4, 4, arg0, 0);
    }
}

VERIFY(0x023192B8, func_023192B8);
