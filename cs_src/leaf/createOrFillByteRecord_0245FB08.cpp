#include "paintsplash.h"

struct ByteRecord0245FB08 {
    be<u8> mBytes[0x1D];
};

static ByteRecord0245FB08* createOrFillByteRecord_0245FB08(ByteRecord0245FB08* record, u32 value)
{
    PAINTSPLASH_FUNC(0x0245FB08, ByteRecord0245FB08*, record, value);
    if (!record) {
        record = gabi::call<ByteRecord0245FB08*>(0x02413DAC, 0x20u);
        if (!record) return record;
    }
    for (u32 i = 0u; i < 0x19u; i++) {
        record->mBytes[i] = 0u;
    }
    record->mBytes[0x1C] = (u8)value;
    return record;
}

VERIFY(0x0245FB08, createOrFillByteRecord_0245FB08);
