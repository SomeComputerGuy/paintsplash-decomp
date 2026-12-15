#include "paintsplash.h"

struct ByteRecord02463AE8 {
    be<u8> mBytes[0x1D];
};

static ByteRecord02463AE8* createOrFillByteRecord_02463AE8(ByteRecord02463AE8* record, u32 value)
{
    PAINTSPLASH_FUNC(0x02463AE8, ByteRecord02463AE8*, record, value);
    if (!record) {
        record = gabi::call<ByteRecord02463AE8*>(0x02413DAC, 0x20u);
        if (!record) return record;
    }
    for (u32 i = 0u; i < 0x19u; i++) {
        record->mBytes[i] = 0u;
    }
    record->mBytes[0x1C] = (u8)value;
    return record;
}

VERIFY(0x02463AE8, createOrFillByteRecord_02463AE8);
