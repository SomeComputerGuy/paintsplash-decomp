#include "paintsplash.h"
#include "Class_02497B74.h"
#include "g_globals.h"

struct Frame_02497B74 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static void func_02497B74(Class_02497B74* arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x02497B74, void, arg0, arg1, arg2, farg0, farg1);
    gabi::Local<Frame_02497B74> frame;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp24), 0); gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp20), 0);
    gabi::call<void>(0x0212C05C, gabi::load<s32>(g_100B5F40.get() + 0x7C), 0, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp18), arg2, farg0, farg1);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02497B74, func_02497B74);
