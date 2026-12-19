#include "paintsplash.h"
#include "Class_0216475C.h"

static void func_0216475C(Class_0216475C* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0216475C, void, arg0, arg1, arg2, arg3);
    s32 temp_r3;

    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) != 0 && gabi::call<s32>(0x02414A40, arg1) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x5828, gabi::load<s32>(arg1));
        gabi::store<s32>(gabi::ea(arg0) + 0x582C, gabi::load<s32>(arg1 + 4));
        temp_r3 = gabi::call<s32>(0x021642DC, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x5828)), arg2);
        gabi::store<s8>(gabi::ea(arg0) + 0x583C, (s8)arg3);
        gabi::store<s32>(gabi::ea(arg0) + 0x5838, temp_r3);
    }
}

VERIFY(0x0216475C, func_0216475C);
