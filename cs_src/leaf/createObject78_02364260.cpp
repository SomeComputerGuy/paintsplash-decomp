#include "paintsplash.h"

static u32 createObject7802364260(u32 selfAddress)
{
    PAINTSPLASH_FUNC(0x02364260, u32, selfAddress);
    if (selfAddress == 0) {
        selfAddress = gabi::call<u32>(0x02413DAC, 0x78u);
        if (selfAddress == 0) {
            return selfAddress;
        }
    }
    gabi::store<u32>(selfAddress + 0x20u, 0u); gabi::store<u32>(selfAddress + 0x2Cu, 0u); u32 firstSub = selfAddress + 0x30u;
    if (firstSub == 0) {
        u32 allocated = gabi::call<u32>(0x02413DAC, 0x24u);
        if (allocated != 0) {
            gabi::store<u32>(allocated + 0x20u, 0u);
        }
    } else {
        gabi::store<u32>(firstSub + 0x20u, 0u);
    }
    u32 secondSub = selfAddress + 0x54u;
    if (secondSub == 0) {
        u32 allocated = gabi::call<u32>(0x02413DAC, 0x24u);
        if (allocated != 0) {
            gabi::store<u32>(allocated + 0x20u, 0u);
        }
    } else {
        gabi::store<u32>(secondSub + 0x20u, 0u);
    }
    return selfAddress;
}

VERIFY(0x02364260, createObject7802364260);
