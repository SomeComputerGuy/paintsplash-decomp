#include "paintsplash.h"

static void func_0264065C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0264065C, void, arg0, arg1);
    s32 temp_r30;

    switch (arg1) {
    case 0:
        if (gabi::load<s32>(arg0 + 0xC) != -1) {
            gabi::call<s32>(0x026403C4, arg0, 1);
            return;
        }
        return;
    case 1:
        temp_r30 = gabi::load<s32>(gabi::call<s32>(0x02660E04, gabi::load<s32>(arg0)) + 0x78);
        if (gabi::load<s32>(arg0 + 0xC) == 0 || gabi::call<s32>(0x02358510, temp_r30, 0) != 0 || gabi::call<f32>(0x0235854C, temp_r30, 0) == gabi::load<f32>(0x100933F4u)) {
            gabi::call<s32>(0x026403C4, arg0, 0);
        }
        break;
    }
}

VERIFY(0x0264065C, func_0264065C);
