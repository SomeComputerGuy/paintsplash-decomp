#include "paintsplash.h"
#include "Class_021646D0.h"

static void func_021646D0(Class_021646D0* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x021646D0, void, arg0, arg1, arg2, arg3);
    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) != 0 && gabi::call<s32>(0x02414A40, arg1) != 0 && arg2 != -1) {
        gabi::store<s32>(gabi::ea(arg0) + 0x5828, gabi::load<s32>(arg1));
        gabi::store<s32>(gabi::ea(arg0) + 0x582C, gabi::load<s32>(arg1 + 4));
        gabi::store<s8>(gabi::ea(arg0) + 0x583C, (s8)arg3);
        gabi::store<s32>(gabi::ea(arg0) + 0x5838, arg2);
    }
}

VERIFY(0x021646D0, func_021646D0);
