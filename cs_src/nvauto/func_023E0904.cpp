#include "paintsplash.h"

struct Stack8_023E0904 {
    u8 mBytes[0x8];
};

static s32 func_023E0904(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023E0904, s32, arg0, arg1);
    gabi::Local<Stack8_023E0904> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), gabi::load<s32>(arg1));
    return gabi::load<s32>(gabi::call<s32>(0x023E0110, arg0, (s32)gabi::ea(sp8.get())) + 0x10);
}

VERIFY(0x023E0904, func_023E0904);
