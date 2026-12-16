#include "paintsplash.h"

struct Stack8_026E2B58 {
    u8 mBytes[0x4];
};

static s32 func_026E2B58(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026E2B58, s32, arg0);
    gabi::Local<Stack8_026E2B58> sp8;
    s32 temp_r12;

    if (gabi::load<s32>(arg0 + 0x18) == 0) {
        return 0;
    }
    temp_r12 = gabi::load<s32>(arg0 + 0x1C);
    gabi::store<s32>(gabi::ea(sp8.get()), temp_r12);
    gabi::call<s32>(0x02696688, arg0 + 0x18, (s32)gabi::ea(sp8.get()));
    return temp_r12 - 0x18;
}

VERIFY(0x026E2B58, func_026E2B58);
