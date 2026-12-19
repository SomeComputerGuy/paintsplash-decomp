#include "paintsplash.h"
#include "Class_02177440.h"

static void func_02177440(Class_02177440* arg0)
{
    PAINTSPLASH_FUNC(0x02177440, void, arg0);
    gabi::call<s32>(0x021302F0, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(arg0) + 0x10, 1);
    gabi::store<s32>(gabi::ea(arg0) + 0x14, 0);
}

VERIFY(0x02177440, func_02177440);
