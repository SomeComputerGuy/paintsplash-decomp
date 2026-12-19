#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02555A24 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_02555A24(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02555A24, void, arg0);
    gabi::Local<Frame_02555A24> frame;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x022D9420, (s32)g_100B5EF4.get());
    callRet0 = gabi::call<s32>(0x0225A598, (s32)gabi::cpu->r[3]);
    temp_r3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(callRet0 + 0x24) + 0xB4), callRet0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3 + 0x9C));
    gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x025A56C8, (s32)gabi::cpu->r[3], arg0, 1);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02555A24, func_02555A24);
