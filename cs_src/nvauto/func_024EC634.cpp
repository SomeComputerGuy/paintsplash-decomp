#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_024EC634 {
    u8 mBytes[0x10];
};

struct Stack18_024EC634 {
    u8 mBytes[0x10];
};

static void func_024EC634(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024EC634, void, arg0, arg1, arg2);
    gabi::Local<Stack8_024EC634> sp8;
    gabi::Local<Stack18_024EC634> sp18;
    s32 temp_r28;
    s32 temp_r31;

    temp_r28 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r28, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()));
    temp_r31 = gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())));
    gabi::call<s32>(0x021C64B0, temp_r31 + 0x210, (s32)gabi::ea(sp18.get()), gabi::call<s32>(0x0211E564, arg2));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024EC634, func_024EC634);
