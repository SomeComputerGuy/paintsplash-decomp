#include "paintsplash.h"

static void func_02706A38()
{
    PAINTSPLASH_FUNC(0x02706A38, void);
    if (gabi::load<s32>(0x100CE83Cu) == 0) {
        gabi::store<s32>(0x100CE83Cu, 1);
        if (!(gabi::call<s32>(0x027065FC, 1) & 1)) {
            gabi::call<s32>(0x02706784, 0);
        }
        gabi::store<s32>(0x1018CCACu, gabi::call<s32>(0x027065FC, 1) >> 8 & 3);
    }
}

VERIFY(0x02706A38, func_02706A38);
