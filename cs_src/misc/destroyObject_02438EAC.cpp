#include "paintsplash.h"

struct Object02438EAC {
    u8 _pad0x298[0x298];
    be<u32> mField0x298;
    be<u32> mField0x29C;
    be<u32> mField0x2A0;
    be<u32> mField0x2A4;
    u8 _pad0x2A8[0x0C];
    be<u32> mField0x2B4;
};

PAINTSPLASH_OFFSET(Object02438EAC, mField0x298, 0x298);
PAINTSPLASH_OFFSET(Object02438EAC, mField0x29C, 0x29C);
PAINTSPLASH_OFFSET(Object02438EAC, mField0x2A0, 0x2A0);
PAINTSPLASH_OFFSET(Object02438EAC, mField0x2A4, 0x2A4);
PAINTSPLASH_OFFSET(Object02438EAC, mField0x2B4, 0x2B4);

static void destroyObject02438EAC(Object02438EAC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02438EAC, void, self, flags);
    if (!self) return;
    self->mField0x2B4 = 0x100473D4u;
    u32 first = gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x298u));
    if (first != 0) gabi::call<void>(0x025E1E1C, first);
    self->mField0x298 = 0, self->mField0x29C = 0;
    u32 second = gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x2A0u));
    if (second != 0) gabi::call<void>(0x025E1E1C, second);
    self->mField0x2A0 = 0, self->mField0x2A4 = 0;
    gabi::call<void>(0x0233AEC0, self, 0u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02438EAC, destroyObject02438EAC);
