#include "paintsplash.h"

struct RangeSource023BECA4 {
    u8 _pad0x40[0x40];
    be<u32> mSize0x40;
};

struct RangeEntry023BECA4 {
    u8 _pad0x4[0x4];
    be<u16> mField0x4;
    be<u8> mField0x6;
    u8 _pad0x7;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(RangeSource023BECA4, mSize0x40, 0x40);
PAINTSPLASH_OFFSET(RangeEntry023BECA4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(RangeEntry023BECA4, mField0x6, 0x6);
PAINTSPLASH_OFFSET(RangeEntry023BECA4, mField0x8, 0x8);

static u32 findEntryByRange_023BECA4(u32 key, RangeSource023BECA4* source)
{
    PAINTSPLASH_FUNC(0x023BECA4, u32, key, source);
    u32 size = source->mSize0x40, end = 0;
    if (size != 0u) {
        end = gabi::ea(source) + 0x40u + size;
    }
    u32 found = gabi::call<u32>(0x026A11F0, end, key);
    if (found == 0u) {
        return 0;
    }
    RangeEntry023BECA4* entry = gabi::at<RangeEntry023BECA4>(found);
    if (entry->mField0x4 == 0u) {
        return 0;
    }
    if (entry->mField0x6 != 0u) {
        return 0;
    }
    return entry->mField0x8;
}

VERIFY(0x023BECA4, findEntryByRange_023BECA4);
