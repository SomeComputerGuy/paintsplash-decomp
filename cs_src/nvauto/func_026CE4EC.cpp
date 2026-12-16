#include "paintsplash.h"

struct Stack8_026CE4EC {
    u8 mBytes[0x10];
};

static void func_026CE4EC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x026CE4EC, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Stack8_026CE4EC> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), gabi::load<s32>(arg4));
    gabi::call<s32>(0x026CE46C, arg0, arg1, arg2, arg3, (s32)gabi::ea(sp8.get()));
}

VERIFY(0x026CE4EC, func_026CE4EC);
