#include "paintsplash.h"

struct Object0272A0E0 {
    u8 _pad0x08[0x08];
    be<u32> mField0x08;
    be<u32> mField0x0C;
    u8 _pad0x10[0x20];
    be<u8> mField0x30;
    u8 _pad0x31[0x03];
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
    u8 _pad0x4C[0x04];
    be<u32> mField0x50;
    be<u32> mField0x54;
    be<u8> mField0x58;
    u8 _pad0x59[0x03];
    be<u16> mField0x5C;
};

PAINTSPLASH_OFFSET(Object0272A0E0, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Object0272A0E0, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Object0272A0E0, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object0272A0E0, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object0272A0E0, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object0272A0E0, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object0272A0E0, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Object0272A0E0, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Object0272A0E0, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Object0272A0E0, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Object0272A0E0, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Object0272A0E0, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Object0272A0E0, mField0x5C, 0x5C);

static void* clearObjectFields_0272A0E0(Object0272A0E0* self)
{
    PAINTSPLASH_FUNC(0x0272A0E0, void*, self);
    self->mField0x08 = 0u; self->mField0x44 = 0u; self->mField0x40 = 0u; self->mField0x54 = 0u; self->mField0x34 = 0u; self->mField0x48 = 0u; self->mField0x3C = 0u; self->mField0x50 = 0u; self->mField0x0C = 0u; self->mField0x58 = 0u; self->mField0x38 = 0u; self->mField0x5C = 0u; self->mField0x30 = 0u;
    return gabi::call<void*>(0xC0004898, gabi::at<u8>(gabi::ea(self) + 0x59u), 0u, 3u);
}

VERIFY(0x0272A0E0, clearObjectFields_0272A0E0);
