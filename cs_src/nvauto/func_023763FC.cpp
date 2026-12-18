#include "paintsplash.h"

static void func_023763FC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023763FC, void, arg0, arg1);
    gabi::call<void>(0x02746684, arg0 + 0x10, arg1);
}

VERIFY(0x023763FC, func_023763FC);
