#include "paintsplash.h"

struct Frame_020E84A8 {
    u8 sp8[0x4];
    u8 spC[0xC];
    u8 sp18[0x4];
    u8 sp1C[0x10];
};

static s32 func_020E84A8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020E84A8, s32, arg0, arg1);
    gabi::Local<Frame_020E84A8> frame;
    s32 temp_r12;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_ret;
    s32 var_r31;
    u32 temp_r12_2;
    u32 temp_r7;

    if (arg1 == 0) {
        return 0;
    }
    temp_r4 = gabi::load<s32>(arg1 + 0xA4); temp_r12 = gabi::load<s32>(arg1 + 0x9C);
    if (temp_r4 != 0) {
        if (temp_r12 & 0x200000) {
            goto block_10;
        }
        goto block_11;
    }
    if (temp_r12 & 1) {
        gabi::call<void>(0x020FBCCC, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020FC080, (s32)gabi::ea(frame.get()->sp8), 0x10010F38);
        temp_r7 = (u32)(gabi::load<s32>(arg0) + 0x40);
        if (gabi::load<u32>(gabi::ea(frame.get()->sp8)) <= 0xB) {
            gabi::call_ptr<void>(gabi::load<u32>(temp_r7 + 4), arg0, 0x10010F34, 0, 0, 0, gabi::ea(frame.get()->spC));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
            return 0;
        }
        gabi::call_ptr<void>(gabi::load<u32>(temp_r7 + 4), arg0, 0x10010F34, 0, 0, 0, gabi::load<u32>(gabi::ea(frame.get()->spC)));
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
        return 0;
    }
    if (temp_r12 & 0x200000) {
block_10:
        var_r31 = gabi::call<s32>(0x020F9768, arg1, arg0);
        return var_r31;
    }
block_11:
    if (temp_r12 & 0x40) {
        var_r31 = gabi::call<s32>(0x020E828C, arg0, gabi::load<s32>(arg1 + 0xB0), arg1);
        return var_r31;
    }
    if (temp_r12 & 1) {
        var_r31 = gabi::call<s32>(0x020E8340, arg0, temp_r4);
        return var_r31;
    }
    if (gabi::load<s32>(arg1 + 0xB0) == 0 && !(temp_r12 & 8)) {
        gabi::call<void>(0x020FBCCC, (s32)gabi::ea(frame.get()->sp18));
        gabi::call<void>(0x020FC080, (s32)gabi::ea(frame.get()->sp18), 0x10010F38);
        temp_r12_2 = (u32)(gabi::load<s32>(arg0) + 0x40);
        if (gabi::load<u32>(gabi::ea(frame.get()->sp18)) <= 0xB) {
            gabi::call_ptr<void>(gabi::load<u32>(temp_r12_2 + 4), arg0, 0x10010F34, 0, 0, 0, gabi::ea(frame.get()->sp1C));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp18), 2);
            return 0;
        }
        gabi::call_ptr<void>(gabi::load<u32>(temp_r12_2 + 4), arg0, 0x10010F34, 0, 0, 0, gabi::load<u32>(gabi::ea(frame.get()->sp1C)));
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp18), 2);
        return 0;
    }
    temp_ret = gabi::call<s32>(0x020E8354, arg0, arg1);
    temp_r5 = gabi::load<s32>(arg1 + 0xB0); var_r31 = temp_ret;
    if (temp_r5 != 0) {
        gabi::call<void>(0x020E8494, arg0, var_r31, temp_r5);
    }
    return var_r31;
}

VERIFY(0x020E84A8, func_020E84A8);
