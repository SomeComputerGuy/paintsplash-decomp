#include "paintsplash.h"

struct Self02152CD0 {
    u8 _pad0x26C[0x26C];
    be<u32> mPtr0x26C;
    u8 _pad0x270[0x454 - 0x270];
    be<u32> mField0x454;
    u8 _pad0x458[0x46C - 0x458];
    be<u32> mField0x46C;
};

PAINTSPLASH_OFFSET(Self02152CD0, mPtr0x26C, 0x26C);
PAINTSPLASH_OFFSET(Self02152CD0, mField0x454, 0x454);
PAINTSPLASH_OFFSET(Self02152CD0, mField0x46C, 0x46C);

static void setupObject_02152CD0(Self02152CD0* self)
{
    PAINTSPLASH_FUNC(0x02152CD0, void, self);
    u32 first = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x458u);
    u32 second = gabi::call<u32>(0x02134AD0, first);
    u32 inner = *gabi::at<be<u32>>(self->mPtr0x26C + 0x2Cu);
    gabi::call<void>(0x021612D0, second, inner, 0u, 1u, 0u);
    self->mField0x454 = gabi::call<u32>(0x02413CF0, 15u);
    self->mField0x46C = 1;
}

VERIFY(0x02152CD0, setupObject_02152CD0);
