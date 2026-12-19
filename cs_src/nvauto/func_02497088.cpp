#include "paintsplash.h"
#include "Class_02497088.h"
#include "g_globals.h"

struct Frame_02497088 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02497088(Class_02497088* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02497088, void, arg0, arg1, farg0);
    gabi::Local<Frame_02497088> frame;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get());
    callRet0 = gabi::call<s32>(0x0211E564, arg1);
    gabi::call<void>(0x0212B130, gabi::load<s32>(g_100B5F40.get() + 0x7C), 0, (s32)gabi::ea(frame.get()->sp8), callRet0, farg0);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02497088, func_02497088);
