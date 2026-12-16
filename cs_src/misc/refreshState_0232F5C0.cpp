#include "paintsplash.h"

struct Self0232F5C0 {
    be<u32> mField0x0;
    u8 _pad0xB54[0xB54 - 0x4];
    be<f32> mField0xB54;
    u8 _pad0xB5E[0xB5E - 0xB58];
    be<u8> mField0xB5E;
};

PAINTSPLASH_OFFSET(Self0232F5C0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self0232F5C0, mField0xB54, 0xB54);
PAINTSPLASH_OFFSET(Self0232F5C0, mField0xB5E, 0xB5E);

static u32 refreshState0232F5C0(Self0232F5C0* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0232F5C0, u32, self, arg);
    u32 obj = gabi::call<u32>(0x0231CDE0, self);
    u8 saved = *gabi::at<be<u8>>(obj + 0x1D7u);
    gabi::call<void>(0x0228C200, 0u);
    if (saved == 0)
        gabi::call<void>(0x0232F578, self, obj, arg);
    u32 target = gabi::call<u32>(0x0231B2BC, self);
    u32 flags = *gabi::at<be<u32>>(target);
    f32 globalFloat = gabi::f32_from_bits(gabi::f32_bits(*gabi::at<be<f32>>(0x10038010u)) ^ flags ^ flags);
    *gabi::at<be<u32>>(target) = (flags | 0x400u) ^ gabi::f32_bits(globalFloat) ^ gabi::f32_bits(globalFloat);
    self->mField0xB54 = gabi::f32_from_bits(gabi::f32_bits(globalFloat) ^ ((flags | 0x400u) ^ (u32)*gabi::at<be<u32>>(target)));
    self->mField0xB5E = saved ^ (u8)gabi::f32_bits(self->mField0xB54) ^ (u8)gabi::f32_bits(globalFloat);
    gabi::call<void>(0x02328860, self, 0u, globalFloat);
    return gabi::call<u32>(0x0224D840, 9u, self, 0u);
}

VERIFY(0x0232F5C0, refreshState0232F5C0);
