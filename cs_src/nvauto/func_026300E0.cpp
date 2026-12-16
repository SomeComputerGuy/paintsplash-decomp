#include "paintsplash.h"

struct Stack8_026300E0 {
    u8 mBytes[0x4];
};

static void func_026300E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026300E0, void, arg0);
    gabi::Local<Stack8_026300E0> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), gabi::call<s32>(0x02384C20, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>(arg0 + 8), 0));
    gabi::call<s32>(0x0241869C, arg0 + 0x1C, (s32)gabi::ea(sp8.get()));
    gabi::store<s32>(arg0 + 0x18, 0);
}

VERIFY(0x026300E0, func_026300E0);
