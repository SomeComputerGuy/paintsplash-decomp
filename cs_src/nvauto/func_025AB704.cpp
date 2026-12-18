#include "paintsplash.h"

struct Frame_025AB704 {
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x8];
};

static void func_025AB704(s32 arg0, s32 arg1, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x025AB704, void, arg0, arg1, farg0, farg1);
    gabi::Local<Frame_025AB704> frame;
    f32 temp_f4;
    s32 temp_ret;
    u32 sp10;
    s32 spC;
    s32 callRet0;
    s32 callRet1;
    u32 temp_retR4;

    if ((s32)gabi::load<u8>(arg0 + 0xD0) == 0 && (s32)gabi::load<u8>(arg0 + 0xD1) == 0) {
        gabi::call<void>(0x025AB4C4, arg0, arg1, farg0, farg1);
        return;
    }
    gabi::call<void>(0x025A2C00, gabi::fmuls_ppc(farg0, gabi::load<f32>(arg0 + 0xC8)), gabi::load<f32>(0x1008792Cu));
    gabi::store<s32>(gabi::ea(frame.get()->sp18), 0); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0);
    gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp18), 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp20), 0); temp_f4 = gabi::load<f32>(0x10087890u); gabi::store<s32>(gabi::ea(frame.get()->sp24), 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp2C), gabi::load<s32>(gabi::ea(frame.get()->sp1C)));
    gabi::store<s32>(gabi::ea(frame.get()->sp30), gabi::load<s32>(gabi::ea(frame.get()->sp20)));
    gabi::store<s32>(gabi::ea(frame.get()->sp28), gabi::load<s32>(gabi::ea(frame.get()->sp18)));
    gabi::store<s32>(gabi::ea(frame.get()->sp34), gabi::load<s32>(gabi::ea(frame.get()->sp24)));
    temp_ret = gabi::call<s32>(0x025C38DC, gabi::load<s32>(arg0 + 0xB0), (s32)gabi::ea(frame.get()->sp28), 0x10087950, arg1, 0, (s32)gabi::ea(frame.get()->sp30), 0, 0x21, temp_f4, temp_f4, gabi::load<f32>(0x1008788Cu), temp_f4); temp_retR4 = gabi::cpu->r[4];
    spC = temp_ret; sp10 = temp_retR4;
    gabi::store<s32>(arg0 + 0x98, spC); gabi::store<u32>(arg0 + 0x9C, sp10);
    callRet0 = gabi::call<s32>(0x02414A40, arg0 + 0x98);
    gabi::store<s8>(callRet0 + 0x79, (s8)1);
    callRet1 = gabi::call<s32>(0x02414A40, arg0 + 0x98);
    gabi::store<s8>(callRet1 + 0x7B, (s8)1);
    gabi::store<s32>(arg0 + 0xB4, 0xA); gabi::store<f32>(arg0 + 0xA8, farg1);
}

VERIFY(0x025AB704, func_025AB704);
