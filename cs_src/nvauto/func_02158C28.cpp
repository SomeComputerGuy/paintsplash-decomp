#include "paintsplash.h"

static void func_02158C28(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02158C28, void, arg0, arg1);
    gabi::call<void>(0x02746684, arg0 + 0x4EC, arg1);
}

VERIFY(0x02158C28, func_02158C28);
