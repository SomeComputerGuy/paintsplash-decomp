#include "paintsplash.h"

struct Middle022FAB40 {
    be<u32> mField0x0;
};

struct Object022FAB40 {
    u8 _pad0x20[0x20];
    gptr<Middle022FAB40> mPtr0x20;
    u8 _pad0x24[0xC];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Object022FAB40, mPtr0x20, 0x20);
PAINTSPLASH_OFFSET(Object022FAB40, mField0x30, 0x30);

static u32 getLinkedValuePlusOne_022FAB40(Object022FAB40* self)
{
    PAINTSPLASH_FUNC(0x022FAB40, u32, self);
    Middle022FAB40* middle = self->mPtr0x20.get();
    u32 value = middle->mField0x0;
    if (!value) return 0;
    return self->mField0x30 + 1u;
}

VERIFY(0x022FAB40, getLinkedValuePlusOne_022FAB40);
