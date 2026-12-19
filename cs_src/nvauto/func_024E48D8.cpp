#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_024E48D8 {
    u8 mBytes[0x14];
};

static void func_024E48D8(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x024E48D8, void, arg0, arg1, farg0, farg1, farg2);
    gabi::Local<Stack8_024E48D8> sp8;
    s32 temp_r31;
    u32 temp_r3;

    temp_r31 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r31, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()));
    temp_r3 = (u32)gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())));
    gabi::store<f32>(temp_r3 + 0x20, farg2);
    gabi::store<f32>(temp_r3 + 0x18, farg0);
    gabi::store<f32>(temp_r3 + 0x1C, farg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024E48D8, func_024E48D8);
