#include "paintsplash.h"

struct LookupTables02033880 {
    u8 _pad0x4A8[0x4A8];
    be<u32> mFirstTable0x4A8;
    u8 _pad0x1424[0x1424];
    be<u32> mSecondTable0x18D0;
};

struct LookupHolder02033880 {
    u8 _pad0xC[0xC];
    gptr<LookupTables02033880> mTables0xC;
};

PAINTSPLASH_OFFSET(LookupTables02033880, mFirstTable0x4A8, 0x4A8);
PAINTSPLASH_OFFSET(LookupTables02033880, mSecondTable0x18D0, 0x18D0);
PAINTSPLASH_OFFSET(LookupHolder02033880, mTables0xC, 0xC);

static u32 lookupTableEntry_02033880(LookupHolder02033880* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02033880, u32, self, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    if ((index & 0x40000000u) != 0u) {
        u32 table = self->mTables0xC->mSecondTable0x18D0.get();
        u32 entry = gabi::load<u32>(table + offset);
        return gabi::load<u32>(entry);
    }
    u32 table = self->mTables0xC->mFirstTable0x4A8.get();
    return gabi::load<u32>(table + offset);
}

VERIFY(0x02033880, lookupTableEntry_02033880);
