#include "paintsplash.h"

struct Frame_02747374 {
    u8 sp17[0x1];
};

static void func_02747374(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02747374, void, arg0, arg1, arg2);
    gabi::Local<Frame_02747374> frame;
    s32 var_r4;

    gabi::store<s8>(gabi::ea(frame.get()->sp17), (s8)0);
    var_r4 = gabi::call<s32>(0x0274704C, arg1, (s32)gabi::ea(frame.get()->sp17));
    if ((s32)gabi::cpu->r[5] != 0) {
        gabi::store<s8>(var_r4 + -1, (s8)gabi::cpu->r[5]);
        var_r4 -= 1;
    }
    gabi::store<s8>(arg0 + 0x13, (s8)0);
    gabi::call<void>(0x027470B4, arg0, var_r4);
}

VERIFY(0x02747374, func_02747374);
