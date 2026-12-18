#include "paintsplash.h"

static void func_02009898(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02009898, void, arg0, arg1, arg2);
    gabi::call<void>(0x02009368, arg0, arg1, arg2, 0);
}

VERIFY(0x02009898, func_02009898);
