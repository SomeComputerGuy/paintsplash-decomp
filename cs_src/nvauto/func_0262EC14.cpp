#include "paintsplash.h"
#include "Class_0262EC14.h"

static void func_0262EC14(Class_0262EC14* arg0)
{
    PAINTSPLASH_FUNC(0x0262EC14, void, arg0);
    s32 temp_r12;
    s32 temp_r30;
    s32 temp_r31;
    s32 var_r3;

    temp_r30 = gabi::call<s32>(0x02387274, (s32)arg0->field_0x88.get());
    temp_r31 = (s32)arg0->field_0x8C.get();
    var_r3 = gabi::call<s32>(0x02413E40, 0x60, 4, 0x6C697665);
    if (var_r3 != 0) {
        var_r3 = gabi::call<s32>(0x023C3EE4, var_r3, temp_r30, temp_r31);
    }
    temp_r12 = gabi::load<s32>(temp_r30 + 0x38);
    gabi::store<s32>(var_r3 + temp_r12, 0);
    gabi::store<s32>(var_r3 + temp_r12 + 4, 0);
    if (gabi::load<s32>(gabi::load<u32>(temp_r30 + 0x2C)) == 0) {
        gabi::store<s32>(temp_r30 + 0x30, var_r3);
        gabi::store<s32>(temp_r30 + 0x34, var_r3);
        gabi::call<s32>(0x02414A6C, gabi::ea(arg0) + 0x90, var_r3);
        return;
    }
    gabi::store<s32>(gabi::load<s32>(temp_r30 + 0x34) + gabi::load<s32>(temp_r30 + 0x38) + 4, var_r3);
    gabi::store<s32>(var_r3 + gabi::load<s32>(temp_r30 + 0x38), gabi::load<s32>(gabi::load<u32>(temp_r30 + 0x2C)));
    gabi::store<s32>(temp_r30 + 0x34, var_r3);
    gabi::call<s32>(0x02414A6C, gabi::ea(arg0) + 0x90, var_r3);
}

VERIFY(0x0262EC14, func_0262EC14);
