#include "paintsplash.h"

struct Stack8_020E7D08 {
    u8 mBytes[0x14];
};

static s32 func_020E7D08(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020E7D08, s32, arg0, arg1);
    gabi::Local<Stack8_020E7D08> sp8;
    s32 temp_r31;

    gabi::call<s32>(0x020E5D88, arg0, (s32)gabi::ea(sp8.get()), arg1);
    if (gabi::call<s32>(0x020A71DC, (s32)gabi::ea(sp8.get())) == 0) {
        gabi::call<s32>(0x020A66F8, (s32)gabi::ea(sp8.get()), 2);
        return 0;
    }
    temp_r31 = gabi::call<s32>(0x020A758C, (s32)gabi::ea(sp8.get()));
    gabi::call<s32>(0x020A66F8, (s32)gabi::ea(sp8.get()), 2);
    return temp_r31;
}

VERIFY(0x020E7D08, func_020E7D08);
