#include "paintsplash.h"
#include "Class_02380B1C.h"

static void func_02380B1C(Class_02380B1C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02380B1C, void, arg0, arg1);
    if (gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x48) != (u32)arg1) {
        gabi::call<s32>(0x02414A6C, gabi::ea(arg0) + 0x48, arg1);
        arg0->field_0x44 = (s8)((s8)1);
    }
}

VERIFY(0x02380B1C, func_02380B1C);
