#include "paintsplash.h"
#include "Class_0222F04C.h"

static void func_0222F8CC(Class_0222F04C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0222F8CC, void, arg0, arg1);
    s32 temp_r30;
    s32 temp_r3;

    temp_r30 = gabi::call<s32>(0x021F09A8, (s32)arg0->field_0x8.get(), arg1, 1);
    temp_r3 = gabi::call<s32>(0x02414A40, (s32)arg0->mBase0x2EC.get() + arg0->mCount0x2F0.get() * 0xE8);
    gabi::call<s32>(0x0222F810, gabi::ea(arg0), gabi::call<s32>(0x0222F78C, gabi::ea(arg0), temp_r3), temp_r30, temp_r3);
}

VERIFY(0x0222F8CC, func_0222F8CC);
