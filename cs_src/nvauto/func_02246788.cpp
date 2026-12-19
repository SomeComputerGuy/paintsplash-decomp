#include "paintsplash.h"

struct Frame_02246788 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static s32 func_02246788(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02246788, s32, arg0, arg1);
    gabi::Local<Frame_02246788> frame;
    s32 var_r31;
    u32 temp_r10;
    u32 temp_r10_2;
    u32 temp_r10_3;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    temp_r10 = gabi::load<u32>(arg0 + 0x10);
    if (temp_r10 >> 0xD & 1) {
        callRet0 = gabi::call<s32>(0x0231D05C, arg1);
        if (callRet0 != 0) {
            var_r31 = 0;
            if (gabi::load<u32>(arg0 + 0x10) & 1) {
                goto block_6;
            }
            goto block_15;
        }
        return 0;
    }
    var_r31 = 0;
    if (temp_r10 & 1) {
block_6:
        temp_r3 = gabi::load<u32>(arg0 + 0xC);
        var_r31 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x14), temp_r3, arg0, arg1);
        if (var_r31 != 0) {
            callRet1 = gabi::call<s32>(0x0224674C, arg0);
            if (callRet1 != 0) {
                temp_r10_2 = gabi::load<u32>(arg0 + 0x10);
                if (temp_r10_2 >> 9 & 1) {
                    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x100)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x104));
                    gabi::call<void>(0x0211CB34, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8), 1);
                    gabi::store<s32>(arg0 + 0x100, 0); gabi::store<s32>(arg0 + 0x104, 0); gabi::store<s32>(arg0 + 0x10C, arg1);
                    gabi::store<u32>(arg0 + 0x10, gabi::load<u32>(arg0 + 0x10) | 2);
                    return var_r31;
                }
                if (!(temp_r10_2 >> 0xA & 1)) {
                    goto block_11;
                }
                goto block_15;
            }
block_11:
            gabi::store<s32>(arg0 + 0x10C, arg1);
            gabi::store<u32>(arg0 + 0x10, gabi::load<u32>(arg0 + 0x10) | 2);
            return var_r31;
        }
        temp_r10_3 = gabi::load<u32>(arg0 + 0x10);
        if (temp_r10_3 >> 1 & 1 && temp_r10_3 >> 7 & 1) {
            var_r31 = 1;
        }
        goto block_15;
    }
block_15:
    return var_r31;
}

VERIFY(0x02246788, func_02246788);
