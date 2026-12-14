#include "paintsplash.h"

struct ClearableObject02734698 {
    u8 _pad0x08[0x08];
    be<u32> mField0x08;
    be<u32> mField0x0C;
    u8 _pad0x10[0x30 - 0x10];
    be<u8> mField0x30;
    u8 _pad0x31[0x34 - 0x31];
    be<u32> mField0x34;
    be<u32> mField0x38;
    u8 _pad0x3C[0x40 - 0x3C];
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
    be<u32> mField0x4C;
    be<u32> mField0x50;
    be<u32> mField0x54;
    be<u8> mField0x58;
    be<u8> mField0x59;
    be<u8> mField0x5A;
};

PAINTSPLASH_OFFSET(ClearableObject02734698, mField0x08, 0x08);
PAINTSPLASH_OFFSET(ClearableObject02734698, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(ClearableObject02734698, mField0x30, 0x30);
PAINTSPLASH_OFFSET(ClearableObject02734698, mField0x34, 0x34);
PAINTSPLASH_OFFSET(ClearableObject02734698, mField0x38, 0x38);
PAINTSPLASH_OFFSET(ClearableObject02734698, mField0x40, 0x40);
PAINTSPLASH_OFFSET(ClearableObject02734698, mField0x44, 0x44);
PAINTSPLASH_OFFSET(ClearableObject02734698, mField0x48, 0x48);
PAINTSPLASH_OFFSET(ClearableObject02734698, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(ClearableObject02734698, mField0x50, 0x50);
PAINTSPLASH_OFFSET(ClearableObject02734698, mField0x54, 0x54);
PAINTSPLASH_OFFSET(ClearableObject02734698, mField0x58, 0x58);
PAINTSPLASH_OFFSET(ClearableObject02734698, mField0x59, 0x59);
PAINTSPLASH_OFFSET(ClearableObject02734698, mField0x5A, 0x5A);

static void clearObjectFields_02734698(ClearableObject02734698* self)
{
    PAINTSPLASH_FUNC(0x02734698, void, self);
    self->mField0x08 = 0u, self->mField0x0C = 0u, self->mField0x30 = 0, self->mField0x34 = 0u,
        self->mField0x38 = 0u, self->mField0x40 = 0u, self->mField0x44 = 0u, self->mField0x48 = 0u,
        self->mField0x4C = 0u, self->mField0x50 = 0u, self->mField0x54 = 0u, self->mField0x58 = 0,
        self->mField0x59 = 0, self->mField0x5A = 0;
}

VERIFY(0x02734698, clearObjectFields_02734698);
