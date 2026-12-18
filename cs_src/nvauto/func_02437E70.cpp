#include "paintsplash.h"

static void func_02437E70(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02437E70, void, arg0);
    gabi::call<void>(0x0241413C, arg0);
}

VERIFY(0x02437E70, func_02437E70);
