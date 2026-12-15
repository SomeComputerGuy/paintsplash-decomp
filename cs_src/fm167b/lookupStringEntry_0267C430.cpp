#include "paintsplash.h"

struct Self0267C430 {
    u8 _pad0x00[0x0C];
    be<u32> mTable0x0C;
    be<s32> mIndex0x10;
};

PAINTSPLASH_OFFSET(Self0267C430, mTable0x0C, 0x0C);
PAINTSPLASH_OFFSET(Self0267C430, mIndex0x10, 0x10);

static u32 rotl32_0267C430(u32 value, u32 count)
{
    return (value << count) | (value >> (32 - count));
}

static u32 lookupStringEntry_0267C430(Self0267C430* self, u32 strAddr)
{
    PAINTSPLASH_FUNC(0x0267C430, u32, self, strAddr);
    s32 index = self->mIndex0x10;
    if (index == -1)
        return 0xFFFFFFFEu;
    u32 len = 0;
    while (gabi::load<u8>(strAddr + len) != 0)
        len++;
    u32 table = self->mTable0x0C;
    u32 entryOff = rotl32_0267C430((u32)index, 4) & 0xFFFFFFF0u;
    u32 entryAddr = table + entryOff;
    u32 entryObj = gabi::load<u32>(entryAddr);
    u32 matchArg = gabi::load<u32>(entryObj);
    u32 matchRet = gabi::call<u32>(0x0267CD48, strAddr, matchArg);
    u32 shifted = rotl32_0267C430(matchRet, 1) & 0xFFFFFFFEu;
    u32 baseVal = gabi::load<u32>(entryAddr);
    u32 countOff = rotl32_0267C430(shifted + 1, 2) & 0xFFFFFFFCu;
    u32 count = gabi::load<u32>(countOff + baseVal);
    u32 nextOffBase = rotl32_0267C430(shifted + 2, 2) & 0xFFFFFFFCu;
    u32 nextOff = gabi::load<u32>(nextOffBase + baseVal);
    u32 k = 0;
    while (k < count) {
        u32 curBase = gabi::load<u32>(entryAddr);
        u32 byteVal = gabi::load<u8>(curBase + nextOff);
        if (byteVal == len) {
            u32 checkRet = gabi::call<u32>(0x0267C320, strAddr, curBase + nextOff + 1, byteVal);
            if ((s32)checkRet != 0) {
                u32 retBase = gabi::load<u32>(entryAddr);
                return gabi::load<u32>(retBase + nextOff + byteVal + 1);
            }
        }
        k++;
        nextOff += byteVal + 5;
    }
    return 0xFFFFFFFFu;
}

VERIFY(0x0267C430, lookupStringEntry_0267C430);
