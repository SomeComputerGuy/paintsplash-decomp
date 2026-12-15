#include "paintsplash.h"

struct CurrentSlot023212C8 {
    u8 _pad0xB34[0xB34];
    gptr<CurrentSlot023212C8> mCurrent0xB34;
    gptr<CurrentSlot023212C8> mFallback0xB38;
};

PAINTSPLASH_OFFSET(CurrentSlot023212C8, mCurrent0xB34, 0xB34);
PAINTSPLASH_OFFSET(CurrentSlot023212C8, mFallback0xB38, 0xB38);

static CurrentSlot023212C8* getCurrentOrFallback023212C8(CurrentSlot023212C8* self)
{
    PAINTSPLASH_FUNC(0x023212C8, CurrentSlot023212C8*, self);
    CurrentSlot023212C8* current = self->mCurrent0xB34;
    if (current != nullptr)
        return current;
    return self->mFallback0xB38;
}

VERIFY(0x023212C8, getCurrentOrFallback023212C8);
