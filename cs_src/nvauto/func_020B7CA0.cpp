#include "paintsplash.h"

struct Stack8_020B7CA0 {
    u8 mBytes[0x10];
};

static void func_020B7CA0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020B7CA0, void, arg0, arg1, arg2);
    gabi::Local<Stack8_020B7CA0> sp8;

    gabi::call<s32>(0x020FBCCC, (s32)gabi::ea(sp8.get()));
    gabi::call<s32>(0x020FC080, (s32)gabi::ea(sp8.get()), 0x1000E200);
    gabi::call<s32>(0x020FB8E0, arg1, (s32)gabi::ea(sp8.get()));
    gabi::call<s32>(0x020FBA7C, (s32)gabi::ea(sp8.get()), 2);
}

VERIFY(0x020B7CA0, func_020B7CA0);
