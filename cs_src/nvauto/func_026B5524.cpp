#include "paintsplash.h"
#include "Class_026B4C44.h"

static s32 func_026B5524(Class_026B4C44* arg0)
{
    PAINTSPLASH_FUNC(0x026B5524, s32, arg0);
    s32 var_r12;
    s32 var_r8;

    var_r8 = 0;
    var_r12 = (s32)arg0->field_0x34C.get();
loop_1:
    var_r12 += 1;
    gabi::store<s32>(gabi::ea(arg0) + 0x34C, var_r12);
    if (var_r12 >= (s32)arg0->field_0x348.get()) {
        var_r12 = 0;
        gabi::store<s32>(gabi::ea(arg0) + 0x34C, 0);
    }
    if (gabi::load<s32>((s32)arg0->field_0x344.get() + var_r12 * 0x158 + 0x110) == 0) {
        arg0->field_0x570 = (s32)((s32)arg0->field_0x570.get() + 1);
        return (s32)arg0->field_0x344.get() + (s32)arg0->field_0x34C.get() * 0x158;
    }
    var_r8 += 1;
    if (var_r8 >= (s32)arg0->field_0x348.get()) {
        gabi::call<s32>(0x026B8AE8);
        return 0;
    }
    goto loop_1;
}

VERIFY(0x026B5524, func_026B5524);
