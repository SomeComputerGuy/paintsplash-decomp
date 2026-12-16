#include "paintsplash.h"

struct Stack10_021FE7AC {
    u8 mBytes[0x4];
};

static void func_021FE7AC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021FE7AC, void, arg0, arg1, arg2);
    gabi::Local<Stack10_021FE7AC> sp10;

    gabi::store<s32>(gabi::ea(sp10.get()), gabi::call<s32>(0x02639DB8, arg1, arg2));
    gabi::call<s32>(0x021FE43C, arg0, (s32)gabi::ea(sp10.get()), arg1, arg2);
}

VERIFY(0x021FE7AC, func_021FE7AC);
