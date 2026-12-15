#include "paintsplash.h"

struct ByteRecord0249DD38 {
    be<u8> mBytes[0x1D];
};

static ByteRecord0249DD38* createOrFillByteRecord_0249DD38(ByteRecord0249DD38* record, u32 value)
{
    PAINTSPLASH_FUNC(0x0249DD38, ByteRecord0249DD38*, record, value);
    if (!record) {
        record = gabi::call<ByteRecord0249DD38*>(0x02413DAC, 0x20u);
        if (!record) return record;
    }
    for (u32 i = 0u; i < 0x19u; i++) {
        record->mBytes[i] = 0u;
    }
    record->mBytes[0x1C] = (u8)value;
    return record;
}

VERIFY(0x0249DD38, createOrFillByteRecord_0249DD38);
