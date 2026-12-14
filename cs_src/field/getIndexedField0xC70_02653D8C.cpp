#include "paintsplash.h"

struct Holder02653D8C {
    u8 _pad0x0[0xC70];
    be<u32> mEntries[1];
};

PAINTSPLASH_OFFSET(Holder02653D8C, mEntries, 0xC70);

static u32 getIndexedField0xC70_02653D8C(Holder02653D8C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02653D8C, u32, self, index);
    return self->mEntries[index];
}

VERIFY(0x02653D8C, getIndexedField0xC70_02653D8C);
