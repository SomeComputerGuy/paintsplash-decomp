#include "paintsplash.h"
#include "Class_02349E8C.h"

static s32 func_02349E8C(Class_02349E8C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02349E8C, s32, arg0, arg1, arg2);
    s32 var_r29;
    s32 var_r31;
    u32 temp_r11;

    var_r29 = gabi::load<s32>(arg2);
    if (var_r29 == 0) {
        return 5;
    }
    temp_r11 = (u32)((s32)arg0->field_0x14.get() - (s32)arg0->field_0x18.get());
    if (temp_r11 == 0) {
        return 6;
    }
    var_r31 = 0;
    if (temp_r11 < (u32)var_r29) {
        gabi::store<s32>(arg2, (s32)temp_r11); var_r29 = (s32)temp_r11; var_r31 = 6;
    }
    gabi::call<void>(0xC0004888, arg1, (s32)arg0->field_0x10.get() + (s32)arg0->field_0x18.get(), var_r29, (s32)gabi::cpu->r[6]);
    arg0->field_0x18 = (s32)((s32)arg0->field_0x18.get() + var_r29);
    return var_r31;
}

VERIFY(0x02349E8C, func_02349E8C);
