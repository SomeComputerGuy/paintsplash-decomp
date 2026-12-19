#include "paintsplash.h"
#include "g_globals.h"

struct Frame_022F6070 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_022F6070(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F6070, void, arg0);
    gabi::Local<Frame_022F6070> frame;
    u32 temp_r30;

    temp_r30 = (u32)(arg0 + 0x8880);
    if ((gabi::load<s32>(arg0 + 0x8880) | gabi::load<s32>(temp_r30 + 4)) != 0 && gabi::call<s32>(0x02414A40, (s32)temp_r30) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r30 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x8880));
        gabi::call<void>(0x0211CB34, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8), 1);
        gabi::store<s32>(arg0 + 0x8880, 0);
        gabi::store<s32>(temp_r30 + 4, 0);
    }
    gabi::call<void>(0x0274DF3C, arg0, 0x2220);
}

VERIFY(0x022F6070, func_022F6070);
