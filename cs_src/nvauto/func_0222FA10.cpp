#include "paintsplash.h"
#include "Class_0222F04C.h"

static void func_0222FA10(Class_0222F04C* arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0222FA10, void, arg0, arg1, arg2, arg3, farg0);
    s32 temp_r29;
    s32 temp_r3;

    temp_r29 = gabi::call<s32>(0x021F09A8, (s32)arg0->field_0x8.get(), arg1, 1);
    temp_r3 = gabi::call<s32>(0x02414A40, (s32)arg0->mBase0x2EC.get() + arg0->mCount0x2F0.get() * 0xE8);
    gabi::call<s32>(0x0222F94C, gabi::ea(arg0), gabi::call<s32>(0x0222F78C, gabi::ea(arg0), temp_r3), temp_r29, temp_r3, arg2, arg3, farg0);
}

VERIFY(0x0222FA10, func_0222FA10);
