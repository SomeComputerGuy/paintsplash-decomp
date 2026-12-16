#include "paintsplash.h"

struct Object0233ED78 {
    u8 _pad0x298[0x298];
    be<u32> mField0x298;
    be<u32> mField0x29C;
    u8 _pad0x2A0[0x14];
    be<u32> mField0x2B4;
};

PAINTSPLASH_OFFSET(Object0233ED78, mField0x298, 0x298);
PAINTSPLASH_OFFSET(Object0233ED78, mField0x29C, 0x29C);
PAINTSPLASH_OFFSET(Object0233ED78, mField0x2B4, 0x2B4);

static void destroyObject0233ED78(Object0233ED78* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0233ED78, void, self, flags);
    if (!self) return;
    self->mField0x2B4 = 0x10038EECu; u32 result = gabi::call<u32>(0x02414A40, gabi::at<u8>(gabi::ea(self) + 0x298u));
    if (result != 0) {
        gabi::call<void>(0x025E1E1C, result);
    }
    self->mField0x298 = 0; self->mField0x29C = 0; gabi::call<void>(0x0233AEC0, self, 0u);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0233ED78, destroyObject0233ED78);
