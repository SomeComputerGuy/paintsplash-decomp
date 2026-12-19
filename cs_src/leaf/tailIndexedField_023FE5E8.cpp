#include "paintsplash.h"
#include "g_globals.h"

static void tailIndexedField_023FE5E8(u8* base, const u32* indexPtr)
{
    PAINTSPLASH_FUNC(0x023FE5E8, void, base, indexPtr);
    u32 index = gabi::load<u32>(gabi::ea(indexPtr));
    u32 quotient = (u32)(((u64)0xCCCCCCCDu * index) >> 32);
    u32 scaled = ((quotient << 28) | (quotient >> 4)) & 0x0FFFFFFFu;
    u32 remainder = index - scaled * 0x14u;
    u32 result = gabi::ea(base) + 0x003F7B18u + remainder * 0x4FCu;
    gabi::call<void>(0x02401018, gabi::at<u8>(result), g_100434F8.get());
}

VERIFY(0x023FE5E8, tailIndexedField_023FE5E8);
