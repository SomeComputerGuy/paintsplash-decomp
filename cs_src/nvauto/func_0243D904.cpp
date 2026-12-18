#include "paintsplash.h"

static void func_0243D904(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0243D904, void, arg0, arg1, arg2);
    gabi::call<void>(0x0243D5DC, arg0, arg1, arg2, 1);
}

VERIFY(0x0243D904, func_0243D904);
