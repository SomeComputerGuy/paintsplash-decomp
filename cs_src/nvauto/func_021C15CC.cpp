#include "paintsplash.h"

static void func_021C15CC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C15CC, void, arg0, arg1);
    gabi::call<void>(0x02746684, arg0 + 0x31D8, arg1);
}

VERIFY(0x021C15CC, func_021C15CC);
