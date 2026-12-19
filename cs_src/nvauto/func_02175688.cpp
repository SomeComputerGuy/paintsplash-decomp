#include "paintsplash.h"
#include "Class_02175688.h"

static void func_02175688(Class_02175688* arg0)
{
    PAINTSPLASH_FUNC(0x02175688, void, arg0);
    gabi::call<s32>(0x021302F0, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(arg0) + 0x10, 1);
    gabi::store<s32>(gabi::ea(arg0) + 0x14, 0);
}

VERIFY(0x02175688, func_02175688);
