#include "paintsplash.h"

struct Self02249E4C {
    u8 _pad0x60[0x60];
    be<u32> mField0x60;
    be<u32> mField0x64;
    u8 _pad0x118[0x118 - 0x68];
    be<f32> mField0x118;
    be<u8> mField0x11C;
};

PAINTSPLASH_OFFSET(Self02249E4C, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Self02249E4C, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Self02249E4C, mField0x118, 0x118);
PAINTSPLASH_OFFSET(Self02249E4C, mField0x11C, 0x11C);

static void callVtableSlotAndCompareFloat_02249E4C(u32 ignoredArgument, Self02249E4C* self)
{
    PAINTSPLASH_FUNC(0x02249E4C, void, ignoredArgument, self);
    u32 function = gabi::load<u32>(self->mField0x64 + 0x14u);
    gabi::call_ptr<void>(function, gabi::ea(self) + 0x60u);
    f32 result = gabi::call<f32>(0x023E0E48, gabi::load<u32>(0x100B5EE8u & 0xFFFFFFFCu), self->mField0x60.get());
    self->mField0x11C = (u8)(result > self->mField0x118 ? 1 : 0);
}

VERIFY(0x02249E4C, callVtableSlotAndCompareFloat_02249E4C);
