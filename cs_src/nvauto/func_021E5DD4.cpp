#include "paintsplash.h"

static void func_021E5DD4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021E5DD4, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x58, arg1);
}

VERIFY(0x021E5DD4, func_021E5DD4);
