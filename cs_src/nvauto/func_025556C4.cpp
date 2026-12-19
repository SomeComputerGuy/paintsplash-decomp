#include "paintsplash.h"
#include "g_globals.h"

struct Frame_025556C4 {
    u8 sp8[0x10];
    u8 sp18[0x14];
};

static void func_025556C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025556C4, void, arg0, arg1);
    gabi::Local<Frame_025556C4> frame;
    s32 temp_r30;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r3 = gabi::call<s32>(0x022D9420, (s32)g_100B5EF4.get());
    gabi::call<void>(0x022D90C8, (s32)gabi::ea(frame.get()->sp8), temp_r3);
    callRet0 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    if (callRet0 != 0) {
        gabi::call<void>(0x022D90C8, (s32)gabi::ea(frame.get()->sp18), temp_r3);
        temp_r30 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp18));
        callRet1 = gabi::call<s32>(0x0211E564, arg0);
        gabi::call<void>(0x02264204, temp_r30, callRet1, arg1, 0);
    }
    callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet2 + 0x14, 1);
}

VERIFY(0x025556C4, func_025556C4);
