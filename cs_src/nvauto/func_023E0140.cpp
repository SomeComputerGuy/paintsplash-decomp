#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_023E0140 {
    u8 mBytes[0x10];
};

static void func_023E0140(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023E0140, void, arg0, arg1, arg2);
    gabi::Local<Stack8_023E0140> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), gabi::load<s32>(0x48A868 + arg0));
    gabi::call<s32>(0x023FB664, (s32)g_100B59F8.get(), (s32)gabi::ea(sp8.get()), arg1, arg2, 0, 0, g_10041434.get());
}

VERIFY(0x023E0140, func_023E0140);
