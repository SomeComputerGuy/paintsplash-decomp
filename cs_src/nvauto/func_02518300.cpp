#include "paintsplash.h"

struct Frame_02518300 {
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
    u8 sp34[0x8];
};

static void func_02518300(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02518300, void, arg0, farg0);
    gabi::Local<Frame_02518300> frame;
    f32 temp_f1;
    f32 temp_f1_2;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    temp_f1 = gabi::call<f32>(0x022633DC, (s32)gabi::cpu->r[3]);
    gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp24), gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp18));
    temp_f1_2 = gabi::call<f32>(0x022633E4, (s32)gabi::cpu->r[3]);
    gabi::store<s32>(gabi::ea(frame.get()->sp28), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->sp2C), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp30), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp34), gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp28));
    gabi::call<void>(0x0225BC58, (s32)gabi::cpu->r[3], temp_f1, farg0, temp_f1_2);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02518300, func_02518300);
