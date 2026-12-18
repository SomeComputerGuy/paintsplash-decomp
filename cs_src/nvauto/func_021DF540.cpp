#include "paintsplash.h"

static void func_021DF540(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021DF540, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x44DE, (s8)arg1);
}

VERIFY(0x021DF540, func_021DF540);
