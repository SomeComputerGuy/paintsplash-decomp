#include "paintsplash.h"

static u32 anyNonZeroByte_023F7D54(u32 self)
{
    PAINTSPLASH_FUNC(0x023F7D54, u32, self);
    u32 base = self + 0x003FDF40u;
    for (u32 i = 0; i < 0x14u; i++) {
        if (gabi::load<u8>(base + i) != 0) {
            return 1;
        }
    }
    return 0;
}

VERIFY(0x023F7D54, anyNonZeroByte_023F7D54);
