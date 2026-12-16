#include "paintsplash.h"

struct Self0236B900 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u8> mField0x38;
    u8 _pad0x3C[0x3];
    be<u32> mField0x3C;
    u8 _pad0xDC[0x9C];
    be<u32> mField0xDC;
    be<u32> mField0xE0;
};

struct Source0236B900 {
    u8 _pad0x180[0x180];
    be<u32> mField0x180;
};

PAINTSPLASH_OFFSET(Self0236B900, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Self0236B900, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Self0236B900, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Self0236B900, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Self0236B900, mField0xDC, 0xDC);
PAINTSPLASH_OFFSET(Self0236B900, mField0xE0, 0xE0);
PAINTSPLASH_OFFSET(Source0236B900, mField0x180, 0x180);

static Self0236B900* initSamplerFields_0236B900(Self0236B900* self, Source0236B900* source)
{
    PAINTSPLASH_FUNC(0x0236B900, Self0236B900*, self, source);
    if (self == nullptr) { self = gabi::call<Self0236B900*>(0x02413DAC, 0xF0u); if (self == nullptr) return self; } gabi::call<void>(0x02376324, self, source); self->mField0x30 = 0x1003A664u; self->mField0xE0 = 0u; self->mField0x34 = source->mField0x180; self->mField0x3C = 0u; self->mField0x38 = 0u; self->mField0xDC = 0u; gabi::call<void>(0xC0004F38u, gabi::at<Self0236B900>(gabi::ea(self) + 0xE4u), 1u, 1u); u32 created = gabi::call<u32>(0x0236B728, 0u, 0x1003A63Cu, 0x1003A644u); self->mField0xDC = created; self->mField0xE0 = gabi::call<u32>(0x0236B7BC, 0u, created); return self;
}

VERIFY(0x0236B900, initSamplerFields_0236B900);
