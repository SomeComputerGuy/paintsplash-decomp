#include "paintsplash.h"

struct Holder02653D7C {
    u8 _pad0x0[0xB6C];
    be<u32> mEntries[1];
};

PAINTSPLASH_OFFSET(Holder02653D7C, mEntries, 0xB6C);

static u32 getIndexedField0xB6C_02653D7C(Holder02653D7C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02653D7C, u32, self, index);
    return self->mEntries[index];
}

VERIFY(0x02653D7C, getIndexedField0xB6C_02653D7C);
