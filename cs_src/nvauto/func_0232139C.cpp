#include "paintsplash.h"

static void func_0232139C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0232139C, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0xB64, (s8)arg1);
}

VERIFY(0x0232139C, func_0232139C);
