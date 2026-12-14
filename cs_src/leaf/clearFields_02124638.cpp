#include "paintsplash.h"

struct Object02124638 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    be<u32> mField0x1C;
    u8 _pad0x20[8];
    be<u32> mField0x28;
    be<u32> mField0x2C;
    u8 _pad0x30[0x10];
    be<u8> mField0x40;
};

PAINTSPLASH_OFFSET(Object02124638, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object02124638, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02124638, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object02124638, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object02124638, mField0x40, 0x40);

static void clearFields_02124638(Object02124638* self)
{
    PAINTSPLASH_FUNC(0x02124638, void, self);
    self->mField0x18 = 0u; self->mField0x1C = 0u; self->mField0x28 = 0u; self->mField0x40 = 0u; self->mField0x2C = 0u;
}

VERIFY(0x02124638, clearFields_02124638);
