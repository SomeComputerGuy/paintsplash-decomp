#include "paintsplash.h"

struct Record023EC074 {
    u8 _pad0x4B0[0x4B0];
    be<u32> mField0x4B0;
    be<u32> mField0x4B4;
};

PAINTSPLASH_OFFSET(Record023EC074, mField0x4B4, 0x4B4);
PAINTSPLASH_SIZE(Record023EC074, 0x4B8);

static Record023EC074* createAndClearRecord_023EC074(Record023EC074* record)
{
    PAINTSPLASH_FUNC(0x023EC074, Record023EC074*, record);
    if (!record) {
        record = gabi::call<Record023EC074*>(0x02413DAC, 0x4B8u);
        if (!record) return record;
    }
    record->mField0x4B4 = 0x100432FCu;
    gabi::call<void>(0x0274D65C, record, 0x4B0u);
    record->mField0x4B0 = 0u;
    return record;
}

VERIFY(0x023EC074, createAndClearRecord_023EC074);
