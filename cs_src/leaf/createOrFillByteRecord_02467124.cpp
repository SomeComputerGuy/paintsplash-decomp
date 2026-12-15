#include "paintsplash.h"

struct ByteRecord02467124 {
    be<u8> mBytes[0x1D];
};

static ByteRecord02467124* createOrFillByteRecord_02467124(ByteRecord02467124* record, u32 value)
{
    PAINTSPLASH_FUNC(0x02467124, ByteRecord02467124*, record, value);
    if (!record) {
        record = gabi::call<ByteRecord02467124*>(0x02413DAC, 0x20u);
        if (!record) return record;
    }
    for (u32 i = 0u; i < 0x19u; i++) {
        record->mBytes[i] = 0u;
    }
    record->mBytes[0x1C] = (u8)value;
    return record;
}

VERIFY(0x02467124, createOrFillByteRecord_02467124);
