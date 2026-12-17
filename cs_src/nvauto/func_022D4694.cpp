#include "paintsplash.h"

struct Stack8_022D4694 {
    u8 mBytes[0x10];
};

static s32 func_022D4694(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022D4694, s32, arg0, arg1);
    gabi::Local<Stack8_022D4694> sp8;
    u32 temp_r12;
    u32 var_r3;

    gabi::call<s32>(0x022CB818, (s32)gabi::ea(sp8.get()), arg0, arg1);
    if (gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())) != 0) {
        if (gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())) == 0) {
            if ((s32)gabi::load<u8>(0x350u) != 0) {
                return 0x350;
            }
            goto block_5;
        }
        temp_r12 = gabi::load<u32>(gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())));
        var_r3 = temp_r12 + 0x350;
        if ((s32)gabi::load<u8>(temp_r12 + 0x350) == 0) {
            goto block_5;
        }
        return (s32)var_r3;
    }
block_5:
    var_r3 = 0u;
    return (s32)var_r3;
}

VERIFY(0x022D4694, func_022D4694);
