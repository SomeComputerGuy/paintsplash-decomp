#include "paintsplash.h"

static void func_027497C8()
{
    PAINTSPLASH_FUNC(0x027497C8, void);
    s32 callRet0;

    gabi::call<void>(0x0274E550);
    callRet0 = gabi::call<s32>(0xC0004848);
    if (callRet0 != 0) {
        gabi::call<void>(0xC0004830);
    }
    gabi::call<void>(0x0274E55C);
}

VERIFY(0x027497C8, func_027497C8);
