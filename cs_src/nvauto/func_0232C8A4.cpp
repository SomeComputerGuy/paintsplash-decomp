#include "paintsplash.h"

static void func_0232C8A4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0232C8A4, void, arg0, arg1);
    gabi::call<void>(0x0232C52C, arg0, arg1, 1);
}

VERIFY(0x0232C8A4, func_0232C8A4);
