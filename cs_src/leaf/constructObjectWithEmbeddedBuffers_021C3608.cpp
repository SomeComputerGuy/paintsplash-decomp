#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object021C3608);

struct SelfObject021C3608 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x198[0x188];
    be<u32> mField0x198;
};

PAINTSPLASH_OFFSET(SelfObject021C3608, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SelfObject021C3608, mField0x198, 0x198);

static SelfObject021C3608* constructObjectWithEmbeddedBuffers_021C3608(SelfObject021C3608* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x021C3608, SelfObject021C3608*, self, argument);
    if (!self) {
        self = gabi::call<SelfObject021C3608*>(0x02413DAC, 0x1A0u);
        if (!self) return self;
    }
    self->mField0x4 = argument; self->mField0x8 = 0u; self->mField0xC = 0u; self->mField0x198 = 0x100217CCu; u32 subAddress = gabi::ea(self) + 0x10u;
    if (subAddress != 0) {
        gabi::store<u32>(subAddress, 0u); gabi::store<u32>(subAddress + 4u, 0u);
    } else {
        u8* allocated = gabi::call<u8*>(0x02413DAC, 8u);
        if (allocated) {
            gabi::store<u32>(gabi::ea(allocated), 0u); gabi::store<u32>(gabi::ea(allocated) + 4u, 0u);
        }
    }
    gabi::call<void>(0x0274D65C, gabi::at<u8>(gabi::ea(self) + 0x18u), 0x80u);
    gabi::call<void>(0x0274D65C, gabi::at<u8>(gabi::ea(self) + 0x98u), 0x80u);
    gabi::call<void>(0x0274D65C, gabi::at<u8>(gabi::ea(self) + 0x118u), 0x80u);
    return self;
}

VERIFY(0x021C3608, constructObjectWithEmbeddedBuffers_021C3608);
