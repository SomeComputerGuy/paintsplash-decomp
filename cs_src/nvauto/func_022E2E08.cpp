#include "paintsplash.h"
#include "Class_022E2E08.h"

struct Frame_022E2E08 {
    u8 sp8[0xC];
};

static s32 func_022E2E08(Class_022E2E08* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E2E08, s32, arg0, arg1);
    gabi::Local<Frame_022E2E08> frame;
    f32 temp_f0;
    f32 temp_f13;
    u16 temp_r0;
    u32 temp_r29;
    u32 temp_r30;
    u32 temp_r31;
    u32 temp_r9;
    s32 callRet0;
    s32 callRet1;

    temp_r30 = gabi::load<u32>(arg1); temp_r31 = arg0->field_0x0.get();
    if (!(gabi::load<u32>(temp_r30 + 0x520) >> 7 & 1) && !(gabi::load<u32>(temp_r30 + 0x980) >> 0xC & 1)) {
        temp_r9 = gabi::load<u32>(temp_r31 + 0x97C);
        temp_r0 = gabi::load<u16>(temp_r9 + 0xD4); temp_r29 = temp_r9 + 0xD4;
        if ((s32)temp_r0 != 0) {
            if (temp_r0 & 1) {
                callRet0 = gabi::call<s32>(0x022E63C0, (s32)temp_r29, (s32)temp_r30);
                if (callRet0 == 0) {
                    goto block_6;
                }
                return 0;
            }
block_6:
            if (gabi::load<u16>(temp_r9 + 0xD4) & 2) {
                gabi::call<void>(0x022E5888, (s32)gabi::ea(frame.get()->sp8), (s32)(temp_r29 + 0x20));
                temp_f0 = gabi::load<f32>(temp_r29 + 8); temp_f13 = gabi::load<f32>(temp_r29 + 0x14);
                callRet1 = gabi::call<s32>(0x022E59AC, (s32)gabi::ea(frame.get()->sp8), (s32)temp_r31, (s32)temp_r30, gabi::fsubs_ppc(temp_f0, temp_f13), gabi::fadds_ppc(temp_f0, temp_f13));
                if (callRet1 != 0) {
                    return 0;
                }
            }
            return 1;
        }
        return 0;
    }
    return 1;
}

VERIFY(0x022E2E08, func_022E2E08);
