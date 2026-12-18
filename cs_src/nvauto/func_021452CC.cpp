#include "paintsplash.h"

static void func_021452CC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021452CC, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x1264, arg1);
}

VERIFY(0x021452CC, func_021452CC);
