#include "paintsplash.h"

static void func_0230F83C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230F83C, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x02306AC4, arg0) + 0x54, 0);
}

VERIFY(0x0230F83C, func_0230F83C);
