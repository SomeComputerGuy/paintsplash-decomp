#include "paintsplash.h"

static s32 func_020B4E78(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020B4E78, s32, arg0);
    s32 var_r12;

    var_r12 = 0;
    if (gabi::load<s32>(arg0 + 0xB8) != 0) {
        var_r12 = 1;
    }
    if (gabi::load<s32>(arg0 + 0xC0) != 0) {
        var_r12 += 1;
    }
    if (gabi::load<s32>(arg0 + 0xC4) != 0) {
        var_r12 += 1;
    }
    if (gabi::load<s32>(arg0 + 0xCC) != 0) {
        var_r12 += 1;
    }
    if (gabi::load<s32>(arg0 + 0xD0) != 0) {
        var_r12 += 1;
    }
    if (gabi::load<s32>(arg0 + 0xD4) != 0) {
        var_r12 += 1;
    }
    if (gabi::load<s32>(arg0 + 0xD8) != 0) {
        var_r12 += 1;
    }
    if (gabi::load<s32>(arg0 + 0xDC) != 0) {
        var_r12 += 1;
    }
    if (gabi::load<s32>(arg0 + 0xC8) != 0) {
        var_r12 += 1;
    }
    if (gabi::load<s32>(arg0 + 0xA8) != 0) {
        var_r12 += 1;
    }
    if (gabi::load<s32>(arg0 + 0xE0) != 0) {
        var_r12 += 1;
    }
    return var_r12 + gabi::load<s32>(arg0 + 0xFC);
}

VERIFY(0x020B4E78, func_020B4E78);
