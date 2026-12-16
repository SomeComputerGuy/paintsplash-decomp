#include "paintsplash.h"

struct CheckedFields024087C0 {
    u8 _pad0x0[0x1C];
    be<u32> mField0x1C;
    be<u32> mField0x20;
    u8 _pad0x24[0x110];
    be<u32> mField0x134;
};

PAINTSPLASH_OFFSET(CheckedFields024087C0, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(CheckedFields024087C0, mField0x20, 0x20);
PAINTSPLASH_OFFSET(CheckedFields024087C0, mField0x134, 0x134);

static u32 checkFields_024087C0(CheckedFields024087C0* self)
{
    PAINTSPLASH_FUNC(0x024087C0, u32, self);
    return (s32)self->mField0x1C > 0 || (s32)self->mField0x20 > 0 || self->mField0x134 != 0;
}

VERIFY(0x024087C0, checkFields_024087C0);
