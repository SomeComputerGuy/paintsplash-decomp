#include "paintsplash.h"
#include "g_globals.h"

struct Self02147EE0 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x380[0x378];
    be<u32> mField0x380;
    be<u32> mField0x384;
    be<u8> mField0x388;
    u8 _pad0x38C[0x3];
    be<f32> mField0x38C;
    be<u32> mField0x390;
};

PAINTSPLASH_OFFSET(Self02147EE0, mField0x4, 4);
PAINTSPLASH_OFFSET(Self02147EE0, mField0x380, 0x380);
PAINTSPLASH_OFFSET(Self02147EE0, mField0x384, 0x384);
PAINTSPLASH_OFFSET(Self02147EE0, mField0x388, 0x388);
PAINTSPLASH_OFFSET(Self02147EE0, mField0x38C, 0x38C);
PAINTSPLASH_OFFSET(Self02147EE0, mField0x390, 0x390);

static Self02147EE0* initObjectFields_02147EE0(Self02147EE0* self, u32 argR4, u32 argR5)
{
    PAINTSPLASH_FUNC(0x02147EE0, Self02147EE0*, self, argR4, argR5);
    if (self == nullptr) { self = gabi::call<Self02147EE0*>(0x02413DAC, 0x398u); if (self == nullptr) return self; } gabi::call<void>(0x021453CC, self, argR4, argR5); self->mField0x4 = 0x10019F08u; gabi::call<void>(0x02745FEC, gabi::at<Self02147EE0>(gabi::ea(self) + 0x2F0u), 9u, 0x10u, 0x0214A760u); self->mField0x388 = 0u; self->mField0x380 = 0u; self->mField0x384 = 0u; self->mField0x390 = 0u; self->mField0x38C = g_10019C88.get();
    u32 addr = gabi::ea(self) + 0x2F0u; *gabi::at<be<u32>>(addr) = 0u; *gabi::at<be<u32>>(addr + 4u) = 0u; addr += 0x10u; *gabi::at<be<u32>>(addr) = 0u; *gabi::at<be<u32>>(addr + 4u) = 0u; addr += 0x10u; *gabi::at<be<u32>>(addr) = 0u; *gabi::at<be<u32>>(addr + 4u) = 0u; addr += 0x10u; *gabi::at<be<u32>>(addr) = 0u; *gabi::at<be<u32>>(addr + 4u) = 0u; addr += 0x10u; *gabi::at<be<u32>>(addr) = 0u; *gabi::at<be<u32>>(addr + 4u) = 0u; addr += 0x10u; *gabi::at<be<u32>>(addr) = 0u; *gabi::at<be<u32>>(addr + 4u) = 0u; addr += 0x10u; *gabi::at<be<u32>>(addr) = 0u; *gabi::at<be<u32>>(addr + 4u) = 0u; addr += 0x10u; *gabi::at<be<u32>>(addr) = 0u; *gabi::at<be<u32>>(addr + 4u) = 0u; addr += 0x10u; *gabi::at<be<u32>>(addr) = 0u; *gabi::at<be<u32>>(addr + 4u) = 0u;
    return self;
}

VERIFY(0x02147EE0, initObjectFields_02147EE0);
