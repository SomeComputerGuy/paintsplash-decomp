#include "paintsplash.h"

struct Frame_0231C094 {
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x8];
};

static void func_0231C094(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231C094, void, arg0);
    gabi::Local<Frame_0231C094> frame;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_cr0_eq;
    s32 temp_r3;
    s32 temp_ret;
    u8 temp_r9;
    u32 temp_r29;
    u32 sp14;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    u32 temp_retR4;

    temp_r9 = gabi::load<u8>(arg0 + 0xCD4); temp_r29 = (u32)(arg0 + 0xCD4);
    gabi::store<s8>(arg0 + 0xCD6, (s8)0);
    temp_f31 = gabi::load<f32>(0x1003773Cu);
    if ((s32)temp_r9 == 0) {
        if ((s32)gabi::load<u8>(temp_r29 + 1) != 0) {
            gabi::store<f32>(temp_r29 + 4, temp_f31); gabi::store<u8>(temp_r29 + 1, 0u);
            gabi::store<u8>(arg0 + 0xCD4, 1u);
            gabi::call<void>(0x02608E54, gabi::load<s32>(0x100B5F78u) + 0x340, 5, 0, temp_f31);
            callRet0 = gabi::call<s32>(0x02216C0C, 0x100377C8);
            gabi::call<void>(0x025A2BD0, gabi::load<f32>(callRet0 + 4));
            temp_f30 = gabi::load<f32>(0x10037740u);
            gabi::call<void>(0x025A2D10, 0x100377D8, temp_f31, temp_f31, temp_f30);
            gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp18), 0);
            gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp18), gabi::load<s32>(arg0 + 0x278));
            gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(gabi::ea(frame.get()->sp18)));
            gabi::store<s32>(gabi::ea(frame.get()->sp28), gabi::load<s32>(gabi::ea(frame.get()->sp18)));
            gabi::store<s32>(gabi::ea(frame.get()->sp2C), gabi::load<s32>(gabi::ea(frame.get()->sp1C)));
            gabi::store<s32>(gabi::ea(frame.get()->sp24), gabi::load<s32>(gabi::ea(frame.get()->sp1C)));
            callRet1 = gabi::call<s32>(0x02412948);
            temp_ret = gabi::call<s32>(0x0222FED0, gabi::load<s32>(0x100B5F28u), 0x100377F0, 1, (s32)gabi::ea(frame.get()->sp28), 0, callRet1, temp_f30); temp_retR4 = gabi::cpu->r[4];
            temp_r3 = temp_ret; sp14 = temp_retR4;
            gabi::store<s32>(temp_r29 + 8, temp_r3); gabi::store<u32>(temp_r29 + 0xC, sp14);
            gabi::call<void>(0x0231BFE8, arg0, 0);
            gabi::store<s8>(arg0 + 0xC97, (s8)1);
            if ((s32)gabi::load<u8>(arg0 + 0xCD4) != 0) {
                goto block_7;
            }
        }
    } else {
        temp_cr0_eq = (s32)gabi::load<u8>(temp_r29 + 1) == 0;
        gabi::store<f32>(temp_r29 + 4, gabi::fadds_ppc(gabi::load<f32>(temp_r29 + 4), gabi::load<f32>(gabi::load<u32>(0x100B5F30u) + 0x88)));
        if (temp_cr0_eq == 0) {
            gabi::store<f32>(temp_r29 + 4, temp_f31); gabi::store<u8>(temp_r29 + 1, 0u);
        }
        if ((s32)gabi::load<u8>(arg0 + 0xCD4) != 0) {
block_7:
            callRet2 = gabi::call<s32>(0x0220B890);
            if (!(gabi::load<f32>(temp_r29 + 4) < (f32)(f64)gabi::load<s32>(callRet2)) || gabi::call<s32>(0x025B1264, gabi::load<s32>(gabi::load<u32>(0x100B5F2Cu) + 0x36C)) == 0) {
                callRet3 = gabi::call<s32>(0x0220B890);
                gabi::store<f32>(temp_r29 + 4, (f32)(f64)gabi::load<s32>(callRet3));
                callRet4 = gabi::call<s32>(0x0231C038, arg0);
                if (callRet4 == 0) {
                    gabi::call<void>(0x0231B148, arg0, 0);
                    gabi::store<s8>(temp_r29 + 2, (s8)1);
                }
            }
        }
    }
}

VERIFY(0x0231C094, func_0231C094);
