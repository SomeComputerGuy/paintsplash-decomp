#include "paintsplash.h"

struct Frame_020D7D6C {
    u8 sp8[0x4];
    u8 spC[0x10];
};

static s32 func_020D7D6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x020D7D6C, s32, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_020D7D6C> frame;
    u32 var_r9;

    gabi::store<s8>(arg0 + 0x3F0, (s8)1);
    if (arg2 != 0) {
        gabi::call<void>(0x020FBCCC, (s32)gabi::ea(frame.get()->sp8));
        if (arg3 != 0) {
            if (arg4 != 0) {
                gabi::call<void>(0x020FC080, (s32)gabi::ea(frame.get()->sp8), 0x100108CC);
                var_r9 = (u32)(gabi::load<s32>(arg0) + 0x40);
                if (gabi::load<u32>(gabi::ea(frame.get()->sp8)) > 0xB) {
                    goto block_4;
                }
                goto block_8;
            }
            gabi::call<void>(0x020FC080, (s32)gabi::ea(frame.get()->sp8), 0x1001090C);
            var_r9 = (u32)(gabi::load<s32>(arg0) + 0x40);
            if (gabi::load<u32>(gabi::ea(frame.get()->sp8)) <= 0xB) {
                goto block_8;
            }
            goto block_4;
        }
        gabi::call<void>(0x020FC080, (s32)gabi::ea(frame.get()->sp8), 0x10010944);
        var_r9 = (u32)(gabi::load<s32>(arg0) + 0x40);
        if (gabi::load<u32>(gabi::ea(frame.get()->sp8)) <= 0xB) {
block_8:
            gabi::call_ptr<void>(gabi::load<u32>(var_r9 + 4), arg0, 0x100108C8, 0, 0, 0, gabi::ea(frame.get()->spC));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
        } else {
block_4:
            gabi::call_ptr<void>(gabi::load<u32>(var_r9 + 4), arg0, 0x100108C8, 0, 0, 0, gabi::load<s32>(gabi::ea(frame.get()->spC)));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
        }
    }
    return arg1;
}

VERIFY(0x020D7D6C, func_020D7D6C);
