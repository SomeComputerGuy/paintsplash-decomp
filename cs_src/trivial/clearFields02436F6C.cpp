#include "paintsplash.h"

struct Object02436F6C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[0x20];
    be<u32> mField0x28;
    u8 _pad0x2C[0x4];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Object02436F6C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02436F6C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02436F6C, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object02436F6C, mField0x30, 0x30);

static void clearFields_02436F6C(Object02436F6C* self)
{
    PAINTSPLASH_FUNC(0x02436F6C, void, self);
    self->mField0x0 = self->mField0x30 = self->mField0x4 = self->mField0x28 = 0;
}

VERIFY(0x02436F6C, clearFields_02436F6C);
