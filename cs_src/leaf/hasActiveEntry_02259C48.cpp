#include "paintsplash.h"
#include "Class_02281B08.h"

struct Entry02259C48 {
    u8 _pad0x04[0x04];
    be<u32> mValue0x04;
};

PAINTSPLASH_OFFSET(Entry02259C48, mValue0x04, 0x04);

static u32 hasActiveEntry02259C48(Class_02281B08* self)
{
    PAINTSPLASH_FUNC(0x02259C48, u32, self);
    u32 begin, index = 0;
    if ((begin = self->field_0x248, (u8)self->field_0x3 != 0u)) return 1u;
    Entry02259C48* entry;
    for (;; index += 1u) {
        if ((s32)begin == 0 || !(index < (u32)((s32)(self->field_0x24C - begin) >> 2))) return 0u;
        if ((entry = gabi::at<Entry02259C48>(gabi::load<u32>(begin + index * 4u)), (s32)entry->mValue0x04 != 0)) return 1u;
    }
}

VERIFY(0x02259C48, hasActiveEntry02259C48);
