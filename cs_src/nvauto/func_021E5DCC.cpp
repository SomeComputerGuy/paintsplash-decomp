#include "paintsplash.h"

static void func_021E5DCC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021E5DCC, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x54, arg1);
}

VERIFY(0x021E5DCC, func_021E5DCC);
