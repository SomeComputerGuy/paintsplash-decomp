#include "paintsplash.h"

struct Linked022DB538 {
    be<u32> mField0x0;
};

struct Object022DB538 {
    u8 _pad0x998[0x998];
    gptr<Linked022DB538> mField0x998;
};

PAINTSPLASH_OFFSET(Linked022DB538, mField0x0, 0);
PAINTSPLASH_OFFSET(Object022DB538, mField0x998, 0x998);

static u32 getLinkedFieldOrGlobal_022DB538(Object022DB538* self)
{
    PAINTSPLASH_FUNC(0x022DB538, u32, self);
    Linked022DB538* linked = self->mField0x998;
    if (linked == nullptr) {
        return 0x100330DCu;
    }
    return linked->mField0x0;
}

VERIFY(0x022DB538, getLinkedFieldOrGlobal_022DB538);
