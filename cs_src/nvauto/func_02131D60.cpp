#include "paintsplash.h"
#include "Class_02131D60.h"

static void func_02131D60(Class_02131D60* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02131D60, void, arg0, arg1);
    gabi::call<s32>(0x0213108C, gabi::ea(arg0), 1);
    gabi::store<s32>(gabi::ea(arg0) + 0x418, gabi::load<s32>(arg1));
    gabi::store<s32>(gabi::ea(arg0) + 0x41C, gabi::load<s32>(arg1 + 4));
}

VERIFY(0x02131D60, func_02131D60);
