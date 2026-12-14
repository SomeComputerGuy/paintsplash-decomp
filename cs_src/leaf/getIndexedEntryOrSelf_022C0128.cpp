#include "paintsplash.h"

struct EntryContainer022C0128 {
    be<s32> mIndex;
};

PAINTSPLASH_OFFSET(EntryContainer022C0128, mIndex, 0);

static u32 getIndexedEntryOrSelf_022C0128(EntryContainer022C0128* self)
{
    PAINTSPLASH_FUNC(0x022C0128, u32, self);
    if (self->mIndex == -1)
        return gabi::ea(self);
    return gabi::call<u32>(0x022C00D0, gabi::ea(self) + 8 + (u32)self->mIndex * 0x58u);
}

VERIFY(0x022C0128, getIndexedEntryOrSelf_022C0128);
