#include "paintsplash.h"
#include "Class_025DADC0.h"

static u8 func_025DADC0(Class_025DADC0* arg0)
{
    PAINTSPLASH_FUNC(0x025DADC0, u8, arg0);
    s32 temp_r3;
    u8 var_r31;

    gabi::call<void>(0xC0004650, gabi::ea(arg0) + 0x8C);
    temp_r3 = (s32)arg0->field_0x60.get(); var_r31 = arg0->field_0x79.get();
    if (temp_r3 != 0) {
        var_r31 |= gabi::call<u8>(0x025DADC0, temp_r3);
    }
    gabi::call<void>(0xC0004658, gabi::ea(arg0) + 0x8C);
    return var_r31;
}

VERIFY(0x025DADC0, func_025DADC0);
