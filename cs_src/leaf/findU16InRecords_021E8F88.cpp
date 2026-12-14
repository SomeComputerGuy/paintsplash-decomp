#include "paintsplash.h"

struct Record021E8F88 {
    u8 _pad0x12C[0x12C];
    be<u16> mField0x12C;
    u8 _pad0x12E[0x16];
};

struct RecordSearchTable021E8F88 {
    u8 _pad0x1C8[0x1C8];
    be<u32> mRecordCount;
    u8 _pad0x1CC[8];
    gptr<Record021E8F88> mRecords;
};

PAINTSPLASH_OFFSET(Record021E8F88, mField0x12C, 0x12C);
PAINTSPLASH_SIZE(Record021E8F88, 0x144);
PAINTSPLASH_OFFSET(RecordSearchTable021E8F88, mRecordCount, 0x1C8);
PAINTSPLASH_OFFSET(RecordSearchTable021E8F88, mRecords, 0x1D4);

static s32 findU16InRecords_021E8F88(RecordSearchTable021E8F88* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021E8F88, s32, self, value);
    Record021E8F88* records = self->mRecords.get();
    for (u32 i = 0; i < self->mRecordCount; i++) {
        if ((u32)records[i].mField0x12C.get() == value)
            return (s32)i;
    }
    return -1;
}

VERIFY(0x021E8F88, findU16InRecords_021E8F88);
