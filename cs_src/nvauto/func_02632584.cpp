#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02632584 {
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
};

static s32 func_02632584(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02632584, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02632584> frame;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    callRet0 = gabi::call<s32>(0x02630598, arg0, arg1);
    gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp10), callRet0);
    callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
    if (callRet1 == 0) {
        return 0;
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(gabi::ea(frame.get()->sp10)));
    gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(gabi::ea(frame.get()->sp14)));
    callRet2 = gabi::call<s32>(0x02412948);
    return gabi::call<s32>(0x0222FE24, (s32)g_100B5F28.get(), arg2, (s32)gabi::ea(frame.get()->sp18), arg3, callRet2, g_10092788.get());
}

VERIFY(0x02632584, func_02632584);
