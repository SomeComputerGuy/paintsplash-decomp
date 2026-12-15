#include "paintsplash.h"

struct Opaque022E316C {
    u8 _opaque;
};

struct Self022E316C {
    u8 _pad0xC16[0xC16];
    be<u8> mField0xC16;
    u8 _padTo0xC1A[0xC1A - 0xC17];
    be<u8> mField0xC1A;
};

PAINTSPLASH_OFFSET(Self022E316C, mField0xC16, 0xC16);
PAINTSPLASH_OFFSET(Self022E316C, mField0xC1A, 0xC1A);

struct Local022E316C {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

static void resetFields_022E316C(u32 unusedArgR3, Self022E316C* self)
{
    PAINTSPLASH_FUNC(0x022E316C, void, unusedArgR3, self);
    gabi::Local<Local022E316C> local;
    local->mFirst0x0 = gabi::ea(self), local->mSecond0x4 = gabi::ea(self);
    gabi::call<void>(0x022E2644, &local->mSecond0x4), self->mField0xC16 = 0, self->mField0xC1A = 0;
    u32 result = gabi::call<u32>(0x0225472C, gabi::at<Opaque022E316C>(gabi::ea(self) + 0xB70u));
    if (result != 0) {
        gabi::call<void>(0x022546D0, gabi::at<Opaque022E316C>(gabi::ea(self) + 0xB70u));
    }
}

VERIFY(0x022E316C, resetFields_022E316C);
