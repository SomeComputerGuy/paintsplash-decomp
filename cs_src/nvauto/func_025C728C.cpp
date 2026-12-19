#include "paintsplash.h"
#include "Class_025C728C.h"

static void func_025C728C(Class_025C728C* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025C728C, void, arg0, arg1, farg0);
    s32 temp_r31;
    u32 var_r10;
    u32 var_r9;
    u8 temp_r0;
    u8 temp_r11;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x025B1264, (s32)arg0->field_0x36C.get());
    if (callRet0 != 0) {
        arg0->field_0x344 = 1u;
        return;
    }
    if ((s32)arg0->field_0x344.get() != 0) {
        arg0->field_0x344 = 1u;
        if (arg1 != 0 && gabi::load<s32>(arg1 + 4) != 0) {
            callRet1 = gabi::call<s32>(0x025B8564, (s32)arg0->field_0x36C.get(), 0);
            if (callRet1 != 0) {
                temp_r31 = gabi::load<s32>(arg1 + 4);
                callRet2 = gabi::call<s32>(0x025B8564, (s32)arg0->field_0x36C.get(), 0);
                var_r10 = (u32)(callRet2 - 1); var_r9 = (u32)(temp_r31 - 1);
loop_7:
                var_r9 += 1;
                temp_r11 = gabi::load<u8>(var_r9);
                var_r10 += 1;
                temp_r0 = gabi::load<u8>(var_r10);
                if (temp_r11 == temp_r0) {
                    if (temp_r11 != 0) {
                        goto loop_7;
                    }
                }
                if (temp_r11 - temp_r0 != 0) {
                    goto block_10;
                }
            }
        } else {
block_10:
            gabi::call<void>(0x025B1278, (s32)arg0->field_0x36C.get(), farg0);
        }
    }
}

VERIFY(0x025C728C, func_025C728C);
