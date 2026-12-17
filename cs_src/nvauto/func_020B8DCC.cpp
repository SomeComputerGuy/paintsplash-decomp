#include "paintsplash.h"

struct Stack8_020B8DCC {
    u8 mBytes[0x14];
};

static void func_020B8DCC(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x020B8DCC, void, arg0, arg1, arg2, arg3);
    gabi::Local<Stack8_020B8DCC> sp8;

    gabi::call<s32>(0x020FBCCC, (s32)gabi::ea(sp8.get()));
    gabi::call<s32>(0x020FC080, (s32)gabi::ea(sp8.get()), 0x1000E2F8);
    gabi::call<s32>(0x020FB8E0, arg1, (s32)gabi::ea(sp8.get()));
    gabi::call<s32>(0x020FBA7C, (s32)gabi::ea(sp8.get()), 2);
}

VERIFY(0x020B8DCC, func_020B8DCC);
