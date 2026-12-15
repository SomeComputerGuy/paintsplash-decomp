#include "paintsplash.h"

static void initEmptySlots_023F5614(u32 self)
{
    PAINTSPLASH_FUNC(0x023F5614, void, self);
    for (u32 index = 0; index < 3u; ++index) {
        u32 base = self + index * 0x6144Cu;
        u32 slot = (u32)*gabi::at<be<u32>>(base + 0x34BC8u);
        if (slot == 0u) {
            gabi::call<void>(0x023F0C14, base);
        }
    }
}

VERIFY(0x023F5614, initEmptySlots_023F5614);
