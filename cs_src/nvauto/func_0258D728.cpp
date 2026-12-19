#include "paintsplash.h"
#include "Class_0258D728.h"
#include "g_globals.h"

struct Frame_0258D728 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0258D728(Class_0258D728* arg0)
{
    PAINTSPLASH_FUNC(0x0258D728, void, arg0);
    gabi::Local<Frame_0258D728> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
        gabi::call<void>(0x0262BEC0, (s32)gabi::ea(frame.get()->sp8));
    }
    temp_r3 = gabi::call<s32>(0x0262BEAC);
    if (temp_r3 != 0 && gabi::call<s32>(0x02627700, temp_r3) == 0) {
        callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet1 + 0x14, 0);
        return;
    }
    callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet2 + 0x14, 1);
}

VERIFY(0x0258D728, func_0258D728);
