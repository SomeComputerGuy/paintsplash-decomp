#include "paintsplash.h"
#include "g_globals.h"

struct Frame_0258D4F4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0258D4F4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0258D4F4, void, arg0, arg1);
    gabi::Local<Frame_0258D4F4> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 0xC));
        gabi::call<void>(0x0211E564, arg0);
        gabi::call<void>(0x02624B88, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp8));
    }
    temp_r3 = gabi::call<s32>(0x02624C6C);
    if (temp_r3 != 0 && gabi::call<s32>(0x0261E6A0, temp_r3) == 0) {
        callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet1 + 0x14, 0);
        return;
    }
    callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet2 + 0x14, 1);
}

VERIFY(0x0258D4F4, func_0258D4F4);
