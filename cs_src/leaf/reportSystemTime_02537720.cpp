#include "paintsplash.h"
static void reportSystemTime_02537720()
{
    PAINTSPLASH_FUNC(0x02537720, void); u32 state = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(state + 0x14u, 1u); u32 highWord = gabi::load<u32>(0x1015442Cu); u32 lowWord = gabi::load<u32>(0x10154428u); u32 productHigh = (u32)(((u64)highWord * 1000u) >> 32);
    u32 sum = productHigh + lowWord * 1000u; u32 productLow = highWord * 1000u; u32 info = gabi::call<u32>(0xC0004690u, state);
    u32 firstWord = gabi::load<u32>(info);
    u32 packed = ((firstWord << 30) | (firstWord >> 2)) & 0x3FFFFFFFu;
    gabi::call<void>(0x0274E044, sum, productLow, 0u, packed);
}
VERIFY(0x02537720, reportSystemTime_02537720);