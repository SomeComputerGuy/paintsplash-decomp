#include "paintsplash.h"
#include "Class_026B8FA0.h"

static s32 func_026B8FA0(Class_026B8FA0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026B8FA0, s32, arg0, arg1);
    s32 temp_r0;
    s32 temp_r31;
    s32 temp_r5;
    s32 temp_r7;
    u32 temp_r6;

    if (arg1 == 0) {
        return 0;
    }
    temp_r7 = gabi::ea(arg0) + 0x14; temp_r0 = (s32)arg0->field_0x0.get() * 4;
    temp_r5 = gabi::load<s32>(temp_r7 + temp_r0);
    temp_r6 = temp_r5 + (arg1 + 0xFF & 0xFFFFFF00u);
    if (temp_r6 > arg0->field_0x4.get()) {
        gabi::call<void>(0x026B8AE8);
        return 0;
    }
    temp_r31 = gabi::load<s32>(gabi::ea(arg0) + temp_r0 + 0x2C) + temp_r5;
    gabi::store<s32>(temp_r7 + temp_r0, (s32)temp_r6);
    gabi::call<void>(0xC00043F0, temp_r31);
    return temp_r31;
}

VERIFY(0x026B8FA0, func_026B8FA0);
