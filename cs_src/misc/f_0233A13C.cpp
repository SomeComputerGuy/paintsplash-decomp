#include "paintsplash.h"

struct Self0233A13C {
    u8 _pad0x298[0x298];
    be<u32> mField0x298;
    be<u32> mField0x29C;
    be<u32> mField0x2A0;
    be<u32> mField0x2A4;
    u8 _pad0x2A8[0x2B4 - 0x2A8];
    be<u32> mField0x2B4;
    be<u32> mField0x2B8;
};

PAINTSPLASH_OFFSET(Self0233A13C, mField0x298, 0x298);
PAINTSPLASH_OFFSET(Self0233A13C, mField0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Self0233A13C, mField0x2B8, 0x2B8);

static void update0233A13C(Self0233A13C* self, u32 param)
{
    PAINTSPLASH_FUNC(0x0233A13C, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mField0x2B4 = 0x10038C1C;
    u32 result = gabi::call<u32>(0x02414A40, &self->mField0x298);
    if (result != 0) {
        gabi::call<void>(0x025E1E1C, result);
    }
    self->mField0x298 = 0, self->mField0x29C = 0;
    u32 result2 = gabi::call<u32>(0x02414A40, &self->mField0x2A0);
    if (result2 != 0) {
        gabi::call<void>(0x025E1E1C, result2);
    }
    u32 field0x2B8 = self->mField0x2B8; self->mField0x2A0 = 0; self->mField0x2A4 = 0;
    gabi::call<void>(0x02339DD0, field0x2B8);
    gabi::call<void>(0x0233AEC0, self, 0);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0233A13C, update0233A13C);
