#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02538AE4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static void func_02538AE4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02538AE4, void, arg0, arg1);
    gabi::Local<Frame_02538AE4> frame;
    s32 temp_r3;
    s32 callRet0;

    gabi::call<void>(0x0211E564, arg0);
    temp_r3 = gabi::call<s32>(0x022AAF78, (s32)gabi::cpu->r[3]);
    if (temp_r3 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8));
        gabi::call<void>(0x022AE9C4, temp_r3, (s32)gabi::ea(frame.get()->sp8));
    }
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02538AE4, func_02538AE4);
