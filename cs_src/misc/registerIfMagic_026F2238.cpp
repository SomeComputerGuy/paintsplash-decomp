#include "paintsplash.h"

struct Target026F2238 {
    be<u32> mField0x0;
};

struct Self026F2238 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u8> mField0x8;
};

PAINTSPLASH_OFFSET(Self026F2238, mField0x8, 0x8);

static void registerIfMagic_026F2238(Self026F2238* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x026F2238, void, self, argument);
    if (argument == 0) {
        return;
    }
    if (gabi::call<s32>(0x026F2200, argument) == 0) {
        return;
    }
    self->mField0x0 = argument;
    Target026F2238* target = gabi::call<Target026F2238*>(0x026F21A4, argument);
    if (target->mField0x0.get() != 0x494E464Fu) {
        return;
    }
    self->mField0x4 = gabi::ea(target) + 8u; self->mField0x8 = 1;
}

VERIFY(0x026F2238, registerIfMagic_026F2238);
