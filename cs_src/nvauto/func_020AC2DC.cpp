#include "paintsplash.h"
#include "Class_020AC2DC.h"

static s32 func_020AC2DC(Class_020AC2DC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020AC2DC, s32, arg0, arg1);
    s32 temp_r30;
    s32 temp_r5;
    s32 temp_r6;
    s32 callRet0;

    temp_r30 = (s32)arg0->field_0x8.get() + 0x3C;
    callRet0 = gabi::call<s32>(0x020A7280, temp_r30);
    if (callRet0 == 0) {
        return -0xC;
    }
    if (gabi::load<s32>(temp_r30 + 0xC) & 0x80000000u) {
        arg0->field_0x18 = (s32)(arg1);
        return 0;
    }
    temp_r6 = gabi::load<s32>(temp_r30 + 4);
    if (gabi::load<s32>(temp_r30 + 0xC) & 0x20000000) {
        if (arg1 != 0) {
            temp_r5 = gabi::load<s32>(temp_r6 + 0xA4 + 0x1C);
            if (temp_r5 != 0) {
                gabi::call<void>(0x020E8494, (s32)arg0->field_0x4.get(), arg1, temp_r5);
                arg0->field_0x14 = (s32)(arg1);
                return 0;
            }
        }
        arg0->field_0x14 = (s32)(arg1);
        return 0;
    }
    gabi::call<void>(0x020EAF34, (s32)arg0->field_0x4.get(), gabi::load<s32>(arg0->field_0x10.get() + -4), arg1, temp_r6);
    return 0;
}

VERIFY(0x020AC2DC, func_020AC2DC);
