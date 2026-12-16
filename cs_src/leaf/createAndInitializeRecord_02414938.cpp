#include "paintsplash.h"

struct Record02414938 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Record02414938, mField0x1C, 0x1C);
PAINTSPLASH_SIZE(Record02414938, 0x20);

static Record02414938* createAndInitializeRecord_02414938(Record02414938* record)
{
    PAINTSPLASH_FUNC(0x02414938, Record02414938*, record);
    if (!record) {
        record = gabi::call<Record02414938*>(0x02413DAC, 0x20u);
        if (!record) return record;
    }
    record->mField0x8 = 0u, record->mField0x1C = 0x10043D54u, record->mField0x10 = 0u, record->mField0x14 = 0u, record->mField0x18 = 0u, record->mField0x4 = 0u, record->mField0x0 = 0u, record->mField0xC = 0u;
    return record;
}

VERIFY(0x02414938, createAndInitializeRecord_02414938);
