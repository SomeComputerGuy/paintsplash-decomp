#include "paintsplash.h"

static void func_023D66EC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023D66EC, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x0274616C, arg0 + 0xC, 0x48, 0x4B8, 0x023EC0D4, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x023D66EC, func_023D66EC);
