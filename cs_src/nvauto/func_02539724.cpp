#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02539724 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static void func_02539724()
{
    PAINTSPLASH_FUNC(0x02539724, void);
    gabi::Local<Frame_02539724> frame;
    s32 callRet0;

    gabi::call<void>(0x02538D2C, (s32)gabi::ea(frame.get()->sp8));
    gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
    gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(gabi::ea(frame.get()->spC)));
    gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
    gabi::store<s32>(gabi::ea(frame.get()->sp24), gabi::load<s32>(gabi::ea(frame.get()->sp14)));
    gabi::call<void>(0x022AB464, (s32)gabi::ea(frame.get()->sp18));
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02539724, func_02539724);
