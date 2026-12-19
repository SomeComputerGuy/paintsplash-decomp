#include "paintsplash.h"
#include "Class_0223C8AC.h"

static void func_0223C8AC(Class_0223C8AC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0223C8AC, void, arg0, arg1);
    gabi::call<s32>(0x02414A6C, gabi::ea(arg0) + 0x2E0, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x1F4, gabi::load<s32>(arg1));
    gabi::store<s32>(gabi::ea(arg0) + 0x1F8, gabi::load<s32>(arg1 + 4));
    gabi::store<s32>(gabi::ea(arg0) + 0x1FC, gabi::load<s32>(arg1 + 8));
}

VERIFY(0x0223C8AC, func_0223C8AC);
