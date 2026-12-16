#include "paintsplash.h"


struct Local020FE110 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Self020FE110 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x14[0x4];
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Self020FE110, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self020FE110, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self020FE110, mField0x1C, 0x1C);

static u32 initObject_020FE110(Self020FE110* self, void* source)
{
    PAINTSPLASH_FUNC(0x020FE110, u32, self, source);
    gabi::Local<Local020FE110> local;
    gabi::call<void>(0x020A6CB0, local.get(), gabi::at<void>(gabi::ea(source) + 0x188u), 1);
    gabi::call<void>(0x020FDE58, self, local.get());
    u32 result = gabi::call<u32>(0x020A66F8, local.get(), 2);
    u32 flags = self->mField0x10 | 0x20000000u; self->mField0x18 = 0; self->mField0x1C = 1;
    flags &= 0xF7FFFFFFu;
    flags &= 0x7FFFFFFFu;
    self->mField0x10 = flags;
    return result;
}

VERIFY(0x020FE110, initObject_020FE110);
