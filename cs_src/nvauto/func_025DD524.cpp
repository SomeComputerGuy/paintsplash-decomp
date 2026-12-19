#include "paintsplash.h"

static s32 func_025DD524(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025DD524, s32, arg0);
    s32 var_r0;

    var_r0 = 0;
    if (arg0 & 0x80) {
        var_r0 = 0x17F;
    }
    if (arg0 & 0x40) {
        var_r0 |= 0x7F;
    }
    if (arg0 & 1) {
        var_r0 |= 7;
    }
    if (arg0 & 2) {
        var_r0 |= 7;
    }
    if (arg0 & 4) {
        var_r0 |= 0xF;
    }
    if (arg0 & 8) {
        var_r0 |= 0x1F;
    }
    if (arg0 & 0x10) {
        var_r0 |= 0x3FF;
    }
    if (arg0 & 0x20) {
        var_r0 |= 0x7FFF;
    }
    if (arg0 & 0x100) {
        var_r0 |= 0x3F;
    }
    return var_r0;
}

VERIFY(0x025DD524, func_025DD524);
