#include "paintsplash.h"

struct Stack8_0224D840 {
    u8 mBytes[0x4];
};

struct StackC_0224D840 {
    u8 mBytes[0x4];
};

struct Stack10_0224D840 {
    u8 mBytes[0x4];
};

static void func_0224D840(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0224D840, void, arg0, arg1, arg2);
    gabi::Local<Stack8_0224D840> sp8;
    gabi::Local<StackC_0224D840> spC;
    gabi::Local<Stack10_0224D840> sp10;

    if (!(gabi::load<u32>(gabi::call<s32>(0x0231B2BC, arg1) + 8) >> 2 & 1)) {
        gabi::store<s32>(gabi::ea(sp10.get()), arg2);
        gabi::store<s32>(gabi::ea(spC.get()), arg1);
        gabi::store<s32>(gabi::ea(sp8.get()), 1);
        gabi::call_ptr<void>(gabi::load<u32>(arg0 * 4 + 0x100B0000 + 0x4878), gabi::ea(sp8.get()), arg2);
    }
}

VERIFY(0x0224D840, func_0224D840);
