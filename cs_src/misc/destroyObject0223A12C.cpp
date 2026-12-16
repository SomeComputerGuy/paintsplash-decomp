#include "paintsplash.h"

struct Object0223A12C {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Object0223A12C, mField0x34, 0x34);

static void destroyObject0223A12C(Object0223A12C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0223A12C, void, self, flags);
    if (!self) return;
    self->mField0x34 = 0x100287F4u; u32 result = gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x50u));
    if (result != 0) {
        result = gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x50u));
        gabi::call<void>(0x02377884, result);
    }
    gabi::call<void>(0x025E05A0, self, 0u);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x02414164, self);
    }
}

VERIFY(0x0223A12C, destroyObject0223A12C);
