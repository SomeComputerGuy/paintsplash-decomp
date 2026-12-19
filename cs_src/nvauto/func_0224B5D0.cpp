#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_0224B5D0 {
    u8 mBytes[0x10];
};

static void func_0224B5D0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0224B5D0, void, arg0, arg1);
    gabi::Local<Stack8_0224B5D0> sp8;

    gabi::call<s32>(0x022451F8, (s32)gabi::ea(sp8.get()), (s32)g_100B5F1C.get(), arg0, arg1);
    gabi::call<s32>(0x02244E94, (s32)gabi::ea(sp8.get()));
}

VERIFY(0x0224B5D0, func_0224B5D0);
