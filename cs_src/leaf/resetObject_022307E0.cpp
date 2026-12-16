#include "paintsplash.h"

struct Self022307E0 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Self022307E0, mField0x28, 0x28);

static void resetObject_022307E0(Self022307E0* self)
{
    PAINTSPLASH_FUNC(0x022307E0, void, self);
    gabi::store<u8>(gabi::ea(self) + 0x39u, 0u);
    gabi::store<u8>(gabi::ea(self) + 0x38u, 0u);
    gabi::call<void>(0x02414A6C, gabi::at<Self022307E0>(gabi::ea(self) + 0x20u), 0u);
    self->mField0x28 = 0xFFFFFFFFu;
}

VERIFY(0x022307E0, resetObject_022307E0);
