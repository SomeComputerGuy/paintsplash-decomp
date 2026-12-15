#include "paintsplash.h"

struct ByteRecord02456B0C {
    be<u8> mBytes[0x1D];
};

static ByteRecord02456B0C* createOrFillByteRecord_02456B0C(ByteRecord02456B0C* record, u32 value)
{
    PAINTSPLASH_FUNC(0x02456B0C, ByteRecord02456B0C*, record, value);
    if (!record) {
        record = gabi::call<ByteRecord02456B0C*>(0x02413DAC, 0x20u);
        if (!record) return record;
    }
    for (u32 i = 0u; i < 0x19u; i++) {
        record->mBytes[i] = 0u;
    }
    record->mBytes[0x1C] = (u8)value;
    return record;
}

VERIFY(0x02456B0C, createOrFillByteRecord_02456B0C);
