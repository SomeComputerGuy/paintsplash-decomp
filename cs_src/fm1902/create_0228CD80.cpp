#include "paintsplash.h"

static u32 create_0228CD80(u32 selfAddr)
{
    PAINTSPLASH_FUNC(0x0228CD80, u32, selfAddr);
    if (selfAddr == 0) {
        selfAddr = gabi::call<u32>(0x02413DAC, 0x8094u);
        if (selfAddr == 0)
            return 0;
    }
    gabi::call<u32>(0x0227C570, selfAddr);
    u32 chained = gabi::call<u32>(0x02273050, selfAddr + 0x10u);
    gabi::store<u32>(selfAddr + 0x808Cu, 0u); gabi::store<u8>(selfAddr + 0x8091u, 0u); gabi::store<u8>(selfAddr + 0x8090u, 0u);
    chained = gabi::call<u32>(0x022859F8, chained);
    chained = gabi::call<u32>(0x02287268, chained);
    gabi::call<u32>(0x02285088, chained);
    gabi::call<u32>(0x0228CD18, selfAddr);
    gabi::call<u32>(0x02273394, selfAddr + 0x10u);
    return selfAddr;
}

VERIFY(0x0228CD80, create_0228CD80);
