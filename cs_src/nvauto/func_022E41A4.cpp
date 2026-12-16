#include "paintsplash.h"

struct Stack8_022E41A4 {
    u8 mBytes[0x8];
};

static void func_022E41A4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E41A4, void, arg0, arg1);
    gabi::Local<Stack8_022E41A4> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), arg1);
    if ((s32)gabi::load<u8>(arg1 + 0xC11) != 0) {
        gabi::store<u8>(arg1 + 0xC11, 0u);
        return;
    }
    gabi::call<s32>(0x022EE248, (s32)gabi::ea(sp8.get()), 0xC);
    gabi::call<s32>(0x022EBB98, gabi::load<s32>(gabi::ea(sp8.get())));
    gabi::store<s32>(gabi::load<s32>(gabi::ea(sp8.get())) + 0x520, (s32)(gabi::load<s32>(gabi::load<s32>(gabi::ea(sp8.get())) + 0x520) & 0xFFFFFFDFu));
}

VERIFY(0x022E41A4, func_022E41A4);
