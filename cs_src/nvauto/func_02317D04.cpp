#include "paintsplash.h"

static void func_02317D04(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02317D04, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x1028, arg1);
}

VERIFY(0x02317D04, func_02317D04);
