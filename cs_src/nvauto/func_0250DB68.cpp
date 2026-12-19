#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0250DB68 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0250DB68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0250DB68, void, arg0);
    gabi::Local<Frame_0250DB68> frame;
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x02414A40, arg0);
    if (callRet0 != 0) {
        temp_r3 = (u32)gabi::call<s32>(0x02244E94, arg0);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3 + 0x100)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3 + 0x104));
        callRet1 = gabi::call<s32>(0x02114D74, (s32)gabi::ea(frame.get()->sp8));
        if (callRet1 != 0) {
            temp_r3_2 = (u32)gabi::call<s32>(0x02244E94, arg0);
            gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r3_2 + 0x100)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r3_2 + 0x104));
            gabi::call<void>(0x0211CB34, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp10), 1);
            callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
            gabi::store<s32>(callRet2 + 0x14, 1);
        }
    }
}

VERIFY(0x0250DB68, func_0250DB68);
