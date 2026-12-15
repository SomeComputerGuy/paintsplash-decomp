#include "paintsplash.h"

struct VTable02025D5C {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
    u8 _pad0x20[0x4C];
    be<u32> mFunc0x6C;
    u8 _pad0x70[0x0C];
    be<u32> mFunc0x7C;
};

PAINTSPLASH_OFFSET(VTable02025D5C, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(VTable02025D5C, mFunc0x6C, 0x6C);
PAINTSPLASH_OFFSET(VTable02025D5C, mFunc0x7C, 0x7C);

struct Self02025D5C {
    gptr<VTable02025D5C> mVTable;
};

static u32 dispatch_02025D5C(Self02025D5C* self)
{
    PAINTSPLASH_FUNC(0x02025D5C, u32, self);
    u32 first = gabi::call_ptr<u32>(self->mVTable->mFunc0x7C, self, 0u);
    u32 firstObject = gabi::load<u32>(first); u32 second = gabi::call_ptr<u32>(self->mVTable->mFunc0x6C, self, 1u);
    u32 third = gabi::call_ptr<u32>(self->mVTable->mFunc0x1C, self);
    return gabi::call<u32>(0x02024AE4, firstObject, second, third);
}

VERIFY(0x02025D5C, dispatch_02025D5C);
