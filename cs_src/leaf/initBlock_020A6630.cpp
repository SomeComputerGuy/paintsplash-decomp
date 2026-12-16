#include "paintsplash.h"

struct Block020A6630 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Block020A6630, mField0xC, 0xC);

static u32 initBlock020A6630(Block020A6630* dest)
{
    PAINTSPLASH_FUNC(0x020A6630, u32, dest);
    Block020A6630* target = dest;
    if (target == nullptr) {
        target = gabi::call<Block020A6630*>(0x02413DAC, 16u);
        if (target == nullptr) {
            return 0u;
        }
    }
    u32 masked = (u32)target->mField0xC & 0x03FFFFFFu;
    target->mField0x0 = 0u; target->mField0xC = masked; target->mField0x4 = 0u; target->mField0x8 = 0u;
    return gabi::ea(target);
}

VERIFY(0x020A6630, initBlock020A6630);
