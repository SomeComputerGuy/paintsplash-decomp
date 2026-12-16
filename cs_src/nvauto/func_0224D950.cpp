#include "paintsplash.h"

struct Stack8_0224D950 {
    u8 mBytes[0x4];
};

struct StackC_0224D950 {
    u8 mBytes[0x4];
};

struct Stack10_0224D950 {
    u8 mBytes[0x10];
};

static void func_0224D950(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0224D950, void, arg0, arg1, arg2);
    gabi::Local<Stack8_0224D950> sp8;
    gabi::Local<StackC_0224D950> spC;
    gabi::Local<Stack10_0224D950> sp10;

    gabi::store<s32>(gabi::ea(spC.get()), arg1);
    gabi::store<s32>(gabi::ea(sp8.get()), 1);
    gabi::store<s32>(gabi::ea(sp10.get()), arg2);
    gabi::call_ptr<void>(gabi::load<u32>(arg0 * 4 + 0x100B0000 + 0x48D4), gabi::ea(sp8.get()), arg2);
}

VERIFY(0x0224D950, func_0224D950);
