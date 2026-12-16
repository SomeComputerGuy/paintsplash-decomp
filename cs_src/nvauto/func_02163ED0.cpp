#include "paintsplash.h"

struct Stack8_02163ED0 {
    u8 mBytes[0x4];
};

static s32 func_02163ED0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02163ED0, s32, arg0, arg1);
    gabi::Local<Stack8_02163ED0> sp8;

    if (arg1 == 0) {
        return 0;
    }
    gabi::store<s32>(gabi::ea(sp8.get()), 0);
    return gabi::call<s32>(0x02163E44, arg0, gabi::call<s32>(0x021611B8, arg0, arg1, (s32)gabi::ea(sp8.get())), gabi::load<s32>(gabi::ea(sp8.get())));
}

VERIFY(0x02163ED0, func_02163ED0);
