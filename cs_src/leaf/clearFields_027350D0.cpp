#include "paintsplash.h"

struct Object027350D0 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    u8 _pad0x44[0x10];
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(Object027350D0, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object027350D0, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object027350D0, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Object027350D0, mField0x54, 0x54);

static void clearFields_027350D0(Object027350D0* self)
{
    PAINTSPLASH_FUNC(0x027350D0, void, self);
    self->mField0x38 = 0; self->mField0x54 = 0; self->mField0x3C = 0; self->mField0x40 = 0;
}

VERIFY(0x027350D0, clearFields_027350D0);
