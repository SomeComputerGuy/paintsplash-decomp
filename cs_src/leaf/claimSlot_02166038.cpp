#include "paintsplash.h"
static u32 claimSlot_02166038(u32 self)
{
    PAINTSPLASH_FUNC(0x02166038, u32, self);
    u32 base = self + 0x944u;
    for (u32 i = 11; i < 11 + 235; i++) {
        if (*gabi::at<be<u8>>(base + i) == 0) {
            *gabi::at<be<u8>>(base + i) = 1;
            return i;
        }
    }
    return gabi::call<u32>(0x02413D20, 11u, 0xF5u);
}
VERIFY(0x02166038, claimSlot_02166038);
