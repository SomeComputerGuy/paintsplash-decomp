#include "paintsplash.h"

struct ByteRecord024968D0 {
    be<u8> mBytes[0x1D];
};

static ByteRecord024968D0* createOrFillByteRecord_024968D0(ByteRecord024968D0* record, u32 value)
{
    PAINTSPLASH_FUNC(0x024968D0, ByteRecord024968D0*, record, value);
    if (!record) {
        record = gabi::call<ByteRecord024968D0*>(0x02413DAC, 0x20u);
        if (!record) return record;
    }
    for (u32 i = 0u; i < 0x19u; i++) {
        record->mBytes[i] = 0u;
    }
    record->mBytes[0x1C] = (u8)value;
    return record;
}

VERIFY(0x024968D0, createOrFillByteRecord_024968D0);
