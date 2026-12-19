#include "paintsplash.h"
#include "Class_025181E8.h"
#include "g_globals.h"

struct Frame_025181E8 {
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

static void func_025181E8(Class_025181E8* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025181E8, void, arg0, farg0);
    gabi::Local<Frame_025181E8> frame;
    f32 temp_f1;
    f32 temp_f1_2;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    temp_f1 = gabi::call<f32>(0x0225D490, (s32)gabi::cpu->r[3]);
    gabi::store<s32>(gabi::ea(frame.get()->sp18), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->sp1C), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp20), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp24), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp18));
    temp_f1_2 = gabi::call<f32>(0x022633E4, (s32)gabi::cpu->r[3]);
    gabi::store<s32>(gabi::ea(frame.get()->sp28), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->sp2C), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp30), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp34), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp28));
    gabi::call<void>(0x0225BC58, (s32)gabi::cpu->r[3], farg0, temp_f1, temp_f1_2);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x025181E8, func_025181E8);
