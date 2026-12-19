#include "paintsplash.h"

struct Frame_025DA88C {
    u8 sp8[0xC];
};

static void func_025DA88C(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025DA88C, void, arg0, farg0);
    gabi::Local<Frame_025DA88C> frame;
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x2C) + 0x1D8) == 0 && (s32)gabi::load<u8>(arg0 + 0x89) == 0) {
        temp_cr0_eq = (s32)gabi::load<u8>(arg0 + 0x8A) == 0;
        gabi::store<u8>(arg0 + 0x89, 1u);
        if (temp_cr0_eq != 0) {
            callRet0 = gabi::call<s32>(0x026D5C78);
            gabi::call<void>(0xC0004708, callRet0 + 0x928);
            temp_r3 = gabi::load<s32>(arg0 + 0x30);
            temp_cr0_eq_2 = temp_r3 == 0; gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fdivs_ppc(farg0, gabi::load<f32>(0x100887CCu))));
            if (temp_cr0_eq_2 == 0) {
                gabi::call<void>(0x026F8164, temp_r3, 1, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
            }
            callRet1 = gabi::call<s32>(0x026D5C78);
            gabi::call<void>(0xC00047B0, callRet1 + 0x928);
        }
    }
}

VERIFY(0x025DA88C, func_025DA88C);
