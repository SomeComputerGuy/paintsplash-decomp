#include "paintsplash.h"
#include "Class_021674C8.h"

static void func_021674C8(Class_021674C8* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021674C8, void, arg0, arg1, arg2);
    s32 temp_r0;
    s32 temp_r28;
    s32 temp_r30;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;

    temp_r28 = gabi::call<s32>(0x02166864, gabi::ea(arg0));
    temp_r30 = (s32)arg0->field_0x48.get();
    callRet0 = gabi::call<s32>(0x021674A0, gabi::ea(arg0));
    if (callRet0 != 0) {
        gabi::call<void>(0x021669C4, gabi::ea(arg0));
        gabi::call<void>(0x02162D4C, (s32)gabi::cpu->r[3], arg1, arg2);
    }
    gabi::call<void>(0x02162D4C, temp_r28, arg1, arg2);
    if (temp_r30 != -1) {
        temp_r3 = gabi::load<s32>(gabi::ea(arg0) + temp_r30 * 4 + 0x18);
        if (temp_r3 != 0) {
            gabi::call<void>(0x02134AD0, temp_r3);
            gabi::call<void>(0x02162D4C, (s32)gabi::cpu->r[3], arg1, arg2);
        }
    }
    callRet1 = gabi::call<s32>(0x02166C48, gabi::ea(arg0));
    if (callRet1 != 0) {
        temp_r0 = gabi::load<s32>(gabi::ea(arg0) + 0x40 + (s32)arg0->field_0x58CC.get() * 4 + 0xC);
        if (temp_r0 != -1) {
            temp_r3_2 = gabi::load<s32>(gabi::ea(arg0) + temp_r0 * 4 + 0x18);
            if (temp_r3_2 != 0) {
                gabi::call<void>(0x02134AD0, temp_r3_2);
                gabi::call<void>(0x02162D4C, (s32)gabi::cpu->r[3], arg1, arg2);
            }
        }
    }
}

VERIFY(0x021674C8, func_021674C8);
