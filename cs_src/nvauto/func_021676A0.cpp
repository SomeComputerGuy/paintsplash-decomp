#include "paintsplash.h"
#include "Class_021676A0.h"

static void func_021676A0(Class_021676A0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021676A0, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r29;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r29 = gabi::call<s32>(0x02166864, gabi::ea(arg0));
    temp_r31 = (s32)arg0->field_0x48.get();
    if (gabi::call<s32>(0x021674A0, gabi::ea(arg0)) != 0) {
        gabi::call<s32>(0x02162CD0, gabi::call<s32>(0x021669C4, gabi::ea(arg0)), arg1);
    }
    gabi::call<s32>(0x02162CD0, temp_r29, arg1);
    if (temp_r31 != -1) {
        temp_r3 = gabi::load<s32>(gabi::ea(arg0) + temp_r31 * 4 + 0x18);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02162CD0, gabi::call<s32>(0x02134AD0, temp_r3), arg1);
        }
    }
    if (gabi::call<s32>(0x02166C48, gabi::ea(arg0)) != 0) {
        temp_r0 = gabi::load<s32>(gabi::ea(arg0) + 0x40 + (s32)arg0->field_0x58CC.get() * 4 + 0xC);
        if (temp_r0 != -1) {
            temp_r3_2 = gabi::load<s32>(gabi::ea(arg0) + temp_r0 * 4 + 0x18);
            if (temp_r3_2 != 0) {
                gabi::call<s32>(0x02162CD0, gabi::call<s32>(0x02134AD0, temp_r3_2), arg1);
            }
        }
    }
}

VERIFY(0x021676A0, func_021676A0);
