#include "paintsplash.h"
#include "g_globals.h"

struct Frame_022F6AC0 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_022F6AC0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F6AC0, void, arg0);
    gabi::Local<Frame_022F6AC0> frame;
    u32 temp_r31;

    temp_r31 = (u32)(arg0 + 0x8880);
    if ((gabi::load<s32>(arg0 + 0x8880) | gabi::load<s32>(temp_r31 + 4)) != 0 && gabi::call<s32>(0x02414A40, (s32)temp_r31) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x8880)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r31 + 4));
        gabi::call<void>(0x0211CB34, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8), 1);
    }
}

VERIFY(0x022F6AC0, func_022F6AC0);
