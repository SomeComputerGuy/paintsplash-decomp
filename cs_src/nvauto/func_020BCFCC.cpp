#include "paintsplash.h"

struct Frame_020BCFCC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x10];
    u8 sp24[0x14];
};

static s32 func_020BCFCC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020BCFCC, s32, arg0);
    gabi::Local<Frame_020BCFCC> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 3);
    if (temp_r3 == 0) {
        goto block_10;
    }
    gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x020BCEA8, arg0, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
    if (callRet0 != 0) {
        goto block_3;
    }
    callRet1 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp24), 0x1000E568);
    gabi::call<void>(0x020B7A20, arg0, callRet1, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp24), 2);
    gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
    return temp_r3;
block_3:
    gabi::call<void>(0x020F96E8, temp_r3, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x020F9554, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->spC)), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
    if ((u32)(gabi::load<s32>(gabi::ea(frame.get()->sp8)) - 9) <= 2) {
        goto block_6;
    }
    goto block_7;
block_5:
    callRet2 = gabi::call<s32>(0x020BCEE8, arg0);
    gabi::call<void>(0x020F95C0, temp_r3, callRet2);
    gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
block_6:
    gabi::call<void>(0x020B79FC, arg0, (s32)gabi::ea(frame.get()->sp8));
block_7:
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 9) {
        goto block_5;
    }
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0xA) {
        goto block_5;
    }
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0xB) {
        goto block_5;
    }
block_10:
    return temp_r3;
}

VERIFY(0x020BCFCC, func_020BCFCC);
