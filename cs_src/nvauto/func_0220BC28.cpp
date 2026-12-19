#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_0220BC28 {
    u8 mBytes[0x24];
};

static s32 func_0220BC28()
{
    PAINTSPLASH_FUNC(0x0220BC28, s32);
    gabi::Local<Stack8_0220BC28> sp8;
    s32 var_r27;

    var_r27 = 8;
loop_1:
    gabi::call<s32>(0x02747AE0, (s32)gabi::ea(sp8.get()), 0x1002341C);
    if (gabi::call<s32>(0x0222199C, (s32)g_100B5F58.get(), (s32)gabi::ea(sp8.get())) == 0) {
        return 0;
    }
    var_r27 -= 1;
    if (var_r27 == 0) {
        return 1;
    }
    goto loop_1;
}

VERIFY(0x0220BC28, func_0220BC28);
