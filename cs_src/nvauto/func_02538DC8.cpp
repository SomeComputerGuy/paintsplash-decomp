#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02538DC8 {
    u8 sp8[0x10];
    u8 sp18[0x10];
};

static void func_02538DC8()
{
    PAINTSPLASH_FUNC(0x02538DC8, void);
    gabi::Local<Frame_02538DC8> frame;
    s32 callRet0;

    gabi::call<void>(0x02538D2C, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x022AAFF8, (s32)gabi::cpu->r[3], 0, 0);
    gabi::call<void>(0x02538DB8, (s32)gabi::ea(frame.get()->sp18));
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp18));
    gabi::call<void>(0x022AAFF8, (s32)gabi::cpu->r[3], 0, 0);
    gabi::call<void>(0x022AE528, (s32)gabi::cpu->r[3], 0);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02538DC8, func_02538DC8);
