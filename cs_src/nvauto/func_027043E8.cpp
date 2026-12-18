#include "paintsplash.h"

static void func_027043E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x027043E8, void, arg0);
    gabi::call<void>(0x026D290C, arg0 + 8);
}

VERIFY(0x027043E8, func_027043E8);
