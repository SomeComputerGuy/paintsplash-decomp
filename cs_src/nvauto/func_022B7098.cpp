#include "paintsplash.h"
#include "Class_022B7098.h"
#include "g_globals.h"

static void func_022B7098(Class_022B7098* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022B7098, void, arg0, arg1);
    gabi::store<s32>(gabi::ea(arg0) + 0x30, 3);
    gabi::store<s32>(gabi::ea(arg0) + 0x10, gabi::call<s32>(0x02384C20, (s32)g_100B5EC8.get(), arg1, 0));
    gabi::call<s32>(0x02746684, gabi::ea(arg0) + 0x38, arg1);
}

VERIFY(0x022B7098, func_022B7098);
