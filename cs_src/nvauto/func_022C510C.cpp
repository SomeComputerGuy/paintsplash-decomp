#include "paintsplash.h"
#include "Class_022C510C.h"

static void func_022C510C(Class_022C510C* arg0)
{
    PAINTSPLASH_FUNC(0x022C510C, void, arg0);
    gabi::call<s32>(0x0225D57C, gabi::ea(arg0));
    gabi::store<s8>(gabi::ea(arg0) + 0x980, (s8)1);
    gabi::store<s8>(gabi::ea(arg0) + 0x983, (s8)1);
    gabi::call<s32>(0x0224D908, 0x15, gabi::ea(arg0), 0);
}

VERIFY(0x022C510C, func_022C510C);
