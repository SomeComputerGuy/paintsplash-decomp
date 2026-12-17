#include "paintsplash.h"

struct Stack8_021C45F4 {
    u8 mBytes[0x14];
};

static void func_021C45F4(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021C45F4, void, arg0, arg1, farg0);
    gabi::Local<Stack8_021C45F4> sp8;
    s32 var_r31;
    s32 var_r4;

    var_r4 = 0;
    var_r31 = 0;
    if (gabi::load<s32>(arg1 + 0x3414) > 0) {
loop_1:
        gabi::call<s32>(0x021AE944, arg1, (s32)gabi::ea(sp8.get()), var_r31);
        var_r4 = gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())));
        if (var_r4 == 0 || gabi::load<s32>(var_r4 + 0x204) & 0x80000) {
            var_r31 += 1;
            if (var_r31 < gabi::load<s32>(arg1 + 0x3414)) {
                goto loop_1;
            }
        }
    }
    gabi::call<s32>(0x021C42B0, arg0, var_r4, farg0);
}

VERIFY(0x021C45F4, func_021C45F4);
