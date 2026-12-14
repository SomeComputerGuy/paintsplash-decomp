#include "paintsplash.h"

struct Object022526B8 {
    u8 _pad0x08[0x08];
    be<u32> mField0x08;
    be<u32> mField0x0c;
    u8 _pad0x1c[0x0c];
    be<f32> mField0x1c;
    be<f32> mField0x20;
};

PAINTSPLASH_OFFSET(Object022526B8, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Object022526B8, mField0x0c, 0x0c);
PAINTSPLASH_OFFSET(Object022526B8, mField0x1c, 0x1c);
PAINTSPLASH_OFFSET(Object022526B8, mField0x20, 0x20);

static void copyFields022526B8(Object022526B8* self)
{
    PAINTSPLASH_FUNC(0x022526B8, void, self);
    self->mField0x0c = self->mField0x08; self->mField0x20 = self->mField0x1c;
}

VERIFY(0x022526B8, copyFields022526B8);
