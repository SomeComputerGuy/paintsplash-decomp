#include "paintsplash.h"

struct Stack10_021FE3D8 {
    u8 mBytes[0x4];
};

static void func_021FE3D8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021FE3D8, void, arg0, arg1, arg2);
    gabi::Local<Stack10_021FE3D8> sp10;

    gabi::store<s32>(gabi::ea(sp10.get()), gabi::call<s32>(0x02639DB8, arg1, arg2));
    gabi::call<s32>(0x021FE058, arg0, (s32)gabi::ea(sp10.get()), arg1, arg2);
}

VERIFY(0x021FE3D8, func_021FE3D8);
