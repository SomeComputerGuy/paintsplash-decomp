#include "paintsplash.h"
#include "Class_02131214.h"

static void func_02131214(Class_02131214* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02131214, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x4 = 0x10017B14;
        gabi::call<s32>(0x02131138, gabi::ea(arg0));
        gabi::call<s32>(0x021302B0, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02131214, func_02131214);
