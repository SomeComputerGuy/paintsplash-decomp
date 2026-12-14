#include "paintsplash.h"

struct Obj02353DE8 {
    u8 _pad0xD4[0xD4];
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(Obj02353DE8, mTable, 0xD4);

static u32 getTableEntryAtIndex_02353DE8(Obj02353DE8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02353DE8, u32, self, index);
    return gabi::load<u32>(self->mTable + index * 4u);
}

VERIFY(0x02353DE8, getTableEntryAtIndex_02353DE8);
