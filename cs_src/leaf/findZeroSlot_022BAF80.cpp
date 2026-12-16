#include "paintsplash.h"
static void findZeroSlot_022BAF80(u32 base, u32 arg)
{
    PAINTSPLASH_FUNC(0x022BAF80, void, base, arg);
    u32 end = base + 4u + (((arg << 11) | (arg >> 21)) & 0xFFFFF800u) + 0x800u;
    u32 remaining = 0x200u;
    u32 slot = base + (((arg << 2) | (arg >> 30)) & 0xFFFFFFFCu) + 0x7804u;
    for (u32 i = 0; i < 0x200; i++) {
        end -= 4;
        if (*gabi::at<be<u32>>(end) != 0) {
            *gabi::at<be<u32>>(slot) = remaining;
            return;
        }
        remaining -= 1;
    }
}
VERIFY(0x022BAF80, findZeroSlot_022BAF80);
