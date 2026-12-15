#include "paintsplash.h"

static void iterateTableAndRestore_02749BEC()
{
    PAINTSPLASH_FUNC(0x02749BEC, void);
    gabi::call<void>(0x0274E528);
    gabi::call<void>(0x02749A04, 0u);
    u32 index = 0u;
    while (index < gabi::load<u16>(0xC1006000u)) {
        u32 address = 0xC1008000u + (((index << 4) | (index >> 28)) & 0xFFFFFFF0u);
        gabi::call<void>(0x02749BA0, address);
        index++;
    }
    gabi::call<void>(0x0274E53C);
}

VERIFY(0x02749BEC, iterateTableAndRestore_02749BEC);
