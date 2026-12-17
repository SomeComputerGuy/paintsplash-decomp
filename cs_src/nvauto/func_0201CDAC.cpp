#include "paintsplash.h"

struct Stack8_0201CDAC {
    u8 mBytes[0x20];
};

static void func_0201CDAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0201CDAC, void, arg0);
    gabi::Local<Stack8_0201CDAC> sp8;
    s32 temp_r31;

    temp_r31 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<s32>(arg0) + 0x1C));
    gabi::call<s32>(0x0201A968, (s32)gabi::ea(sp8.get()), temp_r31, gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<s32>(arg0) + 0x6C), arg0, 0));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<s32>(arg0) + 0xC4), arg0, gabi::ea(sp8.get()));
    gabi::call<s32>(0x02011918, (s32)gabi::ea(sp8.get()), 1, 0);
}

VERIFY(0x0201CDAC, func_0201CDAC);
