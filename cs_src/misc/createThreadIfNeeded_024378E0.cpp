#include "paintsplash.h"

struct ThreadOwner024378E0 {
    u8 _pad0x60[0x60];
    be<u32> mField0x60;
    u8 _pad0x6C[8];
    be<u32> mField0x6C;
    be<u32> mField0x70;
    u8 _pad0x98[0x24];
    be<u32> mField0x98;
    be<u32> mField0x9C;
    be<u32> mField0xA0;
    be<u16> mField0xA4;
    be<u8> mField0xA6;
};

PAINTSPLASH_OFFSET(ThreadOwner024378E0, mField0x60, 0x60);
PAINTSPLASH_OFFSET(ThreadOwner024378E0, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(ThreadOwner024378E0, mField0x70, 0x70);
PAINTSPLASH_OFFSET(ThreadOwner024378E0, mField0x98, 0x98);
PAINTSPLASH_OFFSET(ThreadOwner024378E0, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(ThreadOwner024378E0, mField0xA0, 0xA0);
PAINTSPLASH_OFFSET(ThreadOwner024378E0, mField0xA4, 0xA4);
PAINTSPLASH_OFFSET(ThreadOwner024378E0, mField0xA6, 0xA6);

static s32 createThreadIfNeeded_024378E0(ThreadOwner024378E0* self)
{
    PAINTSPLASH_FUNC(0x024378E0, s32, self);
    if (self->mField0x70 != 0) {
        return 0;
    }
    u32 created = gabi::call<u32>(0xC00045F8, self->mField0x98.get(), 0x0243786Cu, 0u, self, self->mField0x9C + self->mField0x60, self->mField0x60.get(), self->mField0xA0.get(), (u32)self->mField0xA4.get());
    if (created == 0) {
        return 0;
    }
    u32 name = gabi::call<u32>(0x0211E564, self);
    gabi::call<void>(0xC0004788, self->mField0x98.get(), name), self->mField0x70 = 1, self->mField0xA6 = 0, self->mField0x6C = self->mField0x98, gabi::call<void>(0xC0004748, self->mField0x98.get());
    return 1;
}

VERIFY(0x024378E0, createThreadIfNeeded_024378E0);
