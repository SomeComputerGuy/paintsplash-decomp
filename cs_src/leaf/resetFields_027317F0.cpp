#include "paintsplash.h"

struct Object027317F0 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x30[0x30 - 0xC - 4];
    be<u8> mField0x30;
    u8 _pad0x34[0x34 - 0x30 - 1];
    be<u32> mField0x34;
    be<u16> mField0x38;
};

PAINTSPLASH_OFFSET(Object027317F0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object027317F0, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object027317F0, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object027317F0, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object027317F0, mField0x38, 0x38);

static void resetFields_027317F0(Object027317F0* self)
{
    PAINTSPLASH_FUNC(0x027317F0, void, self);
    self->mField0x38 = (u16)0u; self->mField0x8 = 0u; self->mField0xC = 0u; self->mField0x34 = 0u; self->mField0x30 = (u8)0u;
}

VERIFY(0x027317F0, resetFields_027317F0);
