#include "paintsplash.h"
#include "Class_02304BE0.h"

static void func_02304BE0(Class_02304BE0* arg0)
{
    PAINTSPLASH_FUNC(0x02304BE0, void, arg0);
    u32 var_r8;
    s32 temp_r3;
    s32 var_ctr;
    u32 temp_r30;
    u32 var_r9;

    temp_r30 = arg0->field_0x254.get();
    if (temp_r30 != 0u) {
        temp_r3 = gabi::call<s32>(0x02304B84, gabi::ea(arg0));
        var_r8 = temp_r30 - 4; var_ctr = 0x1D; var_r9 = (u32)(temp_r3 - 4);
        do {
            var_r8 += 4;
            gabi::store<s32>(var_r9 + 4, gabi::load<s32>(var_r8));
            var_r9 += 4;
            var_ctr -= 1;
        } while (var_ctr != 0);
        gabi::store<s32>(temp_r3 + 0x74, gabi::load<s32>(arg0->field_0x254.get() + 0x74));
        gabi::store<s32>(temp_r3 + 0x78, gabi::load<s32>(arg0->field_0x254.get() + 0x78));
        gabi::store<s32>(temp_r3 + 0x7C, gabi::load<s32>(arg0->field_0x254.get() + 0x7C));
        gabi::store<s32>(temp_r3 + 0x80, gabi::load<s32>(arg0->field_0x254.get() + 0x80));
        gabi::store<s32>(temp_r3 + 0x84, gabi::load<s32>(arg0->field_0x254.get() + 0x84));
        gabi::call<void>(0xC0004F68);
        arg0->field_0x254 = 0u;
    }
}

VERIFY(0x02304BE0, func_02304BE0);
