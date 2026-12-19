#include "paintsplash.h"
#include "Class_02167778.h"

static void func_02167778(Class_02167778* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02167778, void, arg0, arg1);
    s32 temp_r10;
    s32 temp_r29;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;

    temp_r29 = gabi::call<s32>(0x02166864, gabi::ea(arg0));
    temp_r31 = (s32)arg0->field_0x48.get();
    callRet0 = gabi::call<s32>(0x021674A0, gabi::ea(arg0));
    if (callRet0 != 0) {
        gabi::call<void>(0x021669C4, gabi::ea(arg0));
        gabi::call<void>(0x02162CD0, (s32)gabi::cpu->r[3], arg1);
    }
    gabi::call<void>(0x02162640, temp_r29, arg1, 0);
    if (temp_r31 != -1) {
        temp_r3 = gabi::load<s32>(gabi::ea(arg0) + temp_r31 * 4 + 0x18);
        if (temp_r3 != 0) {
            gabi::call<void>(0x02134AD0, temp_r3);
            gabi::call<void>(0x02162640, (s32)gabi::cpu->r[3], arg1, 0);
        }
    }
    callRet1 = gabi::call<s32>(0x02166C48, gabi::ea(arg0));
    if (callRet1 != 0) {
        temp_r10 = gabi::load<s32>(gabi::ea(arg0) + 0x40 + (s32)arg0->field_0x58CC.get() * 4 + 0xC);
        if (temp_r10 != -1) {
            temp_r3_2 = gabi::load<s32>(gabi::ea(arg0) + temp_r10 * 4 + 0x18);
            if (temp_r3_2 != 0) {
                gabi::call<void>(0x02134AD0, temp_r3_2);
                gabi::call<void>(0x02162640, (s32)gabi::cpu->r[3], arg1, 0);
            }
        }
    }
}

VERIFY(0x02167778, func_02167778);
