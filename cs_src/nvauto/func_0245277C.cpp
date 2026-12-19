#include "paintsplash.h"

struct Frame_0245277C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static s32 func_0245277C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0245277C, s32, arg0);
    gabi::Local<Frame_0245277C> frame;
    s32 temp_cr0_eq;
    s32 temp_r12;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_ret;
    s32 var_r30;
    u8 var_r31;
    u32 temp_r30;
    u32 temp_r3_3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    if ((s32)gabi::load<u8>(arg0 + 0x3C) != 0) {
        gabi::store<s32>(arg0 + 0x4C, 0);
    }
    gabi::call<void>(0x02452274, arg0);
    callRet0 = gabi::call<s32>(0x025DDDF4);
    if (callRet0 & 0x10) {
        gabi::call<void>(0x0243BCE4, gabi::load<s32>(0x100B5EDCu));
    }
    var_r31 = 1u;
    if ((s32)gabi::load<u8>(arg0 + 0x3C) == 0 && (s32)gabi::load<u8>(arg0 + 0x3D) == 0) {
        var_r31 = 0u;
    }
loop_16:
    if ((s32)gabi::load<u8>(arg0 + 0x3C) != 0) {
block_8:
        gabi::call<void>(0x0243BCE4, gabi::load<s32>(0x100B5EDCu));
        if ((s32)gabi::load<u8>(arg0 + 0x3D) != 0) {
            var_r30 = gabi::load<s32>(arg0 + 0x40);
        } else {
            var_r30 = gabi::call<s32>(0x02452584, arg0, gabi::load<s32>(arg0 + 0x50));
        }
        temp_r12 = gabi::load<s32>(arg0 + 0x44);
        gabi::store<s32>(arg0 + 0x44, var_r30); gabi::store<s32>(arg0 + 0x48, temp_r12); gabi::store<u8>(arg0 + 0x3D, 0u); gabi::store<u8>(arg0 + 0x3C, 0u);
        gabi::call<void>(0x0245204C, arg0 + 0x50, 0x100497C0);
        gabi::store<s8>(arg0 + 0x54, (s8)0);
        temp_r3 = gabi::call<s32>(0x02385598, gabi::load<s32>(0x100B5EC8u), 0x100497BC);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x5C));
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
        gabi::store<s32>(temp_r3 + 0xD8, gabi::load<s32>(gabi::ea(frame.get()->spC)));
        callRet1 = gabi::call<s32>(0x02385598, gabi::load<s32>(0x100B5EC8u), 0x100497BC);
        gabi::store<f32>(callRet1 + 0xDC, gabi::load<f32>(arg0 + 0x64));
        temp_r3_2 = gabi::call<s32>(0x02385598, gabi::load<s32>(0x100B5EC8u), 0x100497B8);
        gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 0x60));
        gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
        gabi::store<s32>(temp_r3_2 + 0xD8, gabi::load<s32>(gabi::ea(frame.get()->sp14)));
        callRet2 = gabi::call<s32>(0x02385598, gabi::load<s32>(0x100B5EC8u), 0x100497B8);
        gabi::store<f32>(callRet2 + 0xDC, gabi::load<f32>(arg0 + 0x68));
        gabi::store<u8>(gabi::load<u32>(gabi::load<u32>(gabi::load<s32>(0x100B5EC8u) + 0xB8)) + 0x60, gabi::load<u8>(arg0 + 0x6C));
        gabi::store<u8>(gabi::load<s32>(0x100B5EC8u) + 0x1D4, gabi::load<u8>(arg0 + 0x6D));
        gabi::call<void>(0x02385748, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>(arg0 + 0x70));
        temp_ret = gabi::call_ptr<s32>(gabi::load<u32>(var_r30 + 4), arg0, gabi::load<s32>(var_r30));
        temp_r30 = gabi::load<u32>(arg0 + 0x58);
        temp_cr0_eq = temp_r30 == 0u; gabi::store<s32>(arg0 + 0x4C, temp_ret);
        if (temp_cr0_eq != 0) {
        } else {
            temp_r3_3 = gabi::load<u32>(temp_r30 + 0x1C);
            if (temp_r3_3 != 0u) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 0x40) + 0xC), temp_r3_3, 3);
            }
            gabi::call<void>(0x02452648, gabi::load<s32>(temp_r30 + 0x50));
        }
        goto loop_16;
    }
    if ((s32)gabi::load<u8>(arg0 + 0x3D) != 0) {
        goto block_8;
    }
    if ((s32)var_r31 != 0) {
        gabi::call<void>(0x02452760, gabi::load<s32>(arg0 + 0x80));
    }
    return 1;
}

VERIFY(0x0245277C, func_0245277C);
