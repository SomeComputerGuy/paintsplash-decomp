#include "paintsplash.h"
#include "Class_0251659C.h"
#include "g_globals.h"

struct Frame_0251659C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0251659C(Class_0251659C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0251659C, void, arg0, arg1);
    gabi::Local<Frame_0251659C> frame;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    callRet0 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(callRet0 + 0x974) + 0xB4), gabi::load<f32>(arg1), gabi::load<f32>(arg1 + 4), gabi::load<f32>(arg1 + 8));
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x0251659C, func_0251659C);
