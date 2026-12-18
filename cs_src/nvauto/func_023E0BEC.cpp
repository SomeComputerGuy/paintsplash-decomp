#include "paintsplash.h"

struct Frame_023E0BEC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
};

static void func_023E0BEC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023E0BEC, void, arg0, arg1, arg2);
    gabi::Local<Frame_023E0BEC> frame;
    s32 arg0_00;
    s32 arg0_01;
    u32 puVar1;
    u32 arg1_00;
    u32 callRet0;

    arg0_00 = gabi::call<s32>(0x023FF0DC, gabi::load<s32>(0x100B59F8u), arg1);
    if (arg0_00 != 0 && gabi::load<s8>((u32)(arg0_00 + 0x2e0)) == '\0') {
        callRet0 = gabi::call<u32>(0x023DBC00, arg0);
        gabi::store<u32>(gabi::ea(frame.get()->sp8), callRet0);
        arg1_00 = gabi::load<u32>(gabi::ea(frame.get()->sp8)) % 0x14;
        gabi::store<u32>(gabi::ea(frame.get()->sp30), gabi::load<u32>(gabi::ea(frame.get()->sp8)));
        arg0_01 = gabi::call<s32>(0x02410470, arg0_00);
        puVar1 = gabi::call<u32>(0x023D4AD4, arg0_01);
        gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>(puVar1)); gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>(puVar1 + 1 * 4)); gabi::store<u32>(gabi::ea(frame.get()->sp14), gabi::load<u32>(puVar1 + 2 * 4)); gabi::store<u32>(gabi::ea(frame.get()->sp18), gabi::load<u32>(puVar1 + 3 * 4));
        puVar1 = gabi::call<u32>(0x023D4AF8, arg0_01);
        gabi::store<u32>(gabi::ea(frame.get()->sp1C), gabi::load<u32>(puVar1)); gabi::store<u32>(gabi::ea(frame.get()->sp20), gabi::load<u32>(puVar1 + 1 * 4)); gabi::store<u32>(gabi::ea(frame.get()->sp24), gabi::load<u32>(puVar1 + 2 * 4)); gabi::store<u32>(gabi::ea(frame.get()->sp28), gabi::load<u32>(puVar1 + 3 * 4));
        gabi::call<void>(0x02411308, arg0_00, arg0_01);
        gabi::call<void>(0x023FE490, gabi::load<s32>(0x100B59F8u), (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC), (s32)gabi::ea(frame.get()->sp1C));
        gabi::store<u32>(gabi::ea(frame.get()->sp2C), gabi::load<u32>(gabi::ea(frame.get()->sp8)));
        gabi::call<void>(0x023FF184, gabi::load<s32>(0x100B59F8u), arg1, (s32)gabi::ea(frame.get()->sp2C), arg2);
        gabi::call<void>(0x023DBC64, arg0, (s32)arg1_00, arg0_01, gabi::load<s32>((u32)(arg0_00 + 0x38)));
        gabi::call<void>(0x023FB8EC, gabi::load<s32>(0x100B59F8u), arg0_00);
    }
    return;
}

VERIFY(0x023E0BEC, func_023E0BEC);
