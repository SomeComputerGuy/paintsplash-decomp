#include "paintsplash.h"

static void func_02265010(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02265010, void, arg0);
    if (gabi::call<s32>(0x02271460, arg0 + 0x67C) != 0 && gabi::call<s32>(0x02252080, arg0 + 0x844) == 0) {
        gabi::call<s32>(0x02263F40, arg0, 1);
        gabi::call<s32>(0x02251E68, arg0 + 0x844, 1);
        if (gabi::call<s32>(0x02271468, arg0 + 0x67C) != 0 && gabi::call<s32>(0x0225C55C, arg0) == 0) {
            gabi::call<s32>(0x02264760, arg0);
        }
        gabi::call<s32>(0x022526D4, arg0 + 0x844, 1);
        gabi::call<s32>(0x022526DC, arg0 + 0x844, gabi::call<s32>(0x02271460, arg0 + 0x67C));
    }
}

VERIFY(0x02265010, func_02265010);
