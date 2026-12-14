#include "paintsplash.h"

struct Linked022DB730 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Linked022DB730, mField0x0, 0x0);

struct Owner022DB730 {
    u8 _pad0x998[0x998];
    gptr<Linked022DB730> mField0x998;
};

PAINTSPLASH_OFFSET(Owner022DB730, mField0x998, 0x998);

static u32 getLinkedWord_022DB730(Owner022DB730* self)
{
    PAINTSPLASH_FUNC(0x022DB730, u32, self);
    return self->mField0x998->mField0x0;
}

VERIFY(0x022DB730, getLinkedWord_022DB730);
