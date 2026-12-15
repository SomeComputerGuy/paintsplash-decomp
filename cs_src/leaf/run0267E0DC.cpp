#include "paintsplash.h"

static u32 run0267E0DC(u32 self)
{
    PAINTSPLASH_FUNC(0x0267E0DC, u32, self);
    gabi::call<u32>(0x0267F1CCu, self, 4u);
    u32 first = gabi::call<u32>(0x0267F1CCu, self, 1u);
    u32 count = gabi::call<u32>(0x0267F1CCu, self, 8u);
    if ((s32)count == 255) {
        count = gabi::call<u32>(0x0267F1CCu, self, 8u) + 255u;
    }
    if ((s32)first != 0) {
        gabi::call<void>(0x02682D28u, self);
    }
    while ((s32)count > 0) {
        gabi::call<void>(0x0267F230u, self, 8u);
        --count;
    }
    return 0;
}

VERIFY(0x0267E0DC, run0267E0DC);
