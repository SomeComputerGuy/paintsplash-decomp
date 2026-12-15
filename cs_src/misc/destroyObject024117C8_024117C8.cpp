#include "paintsplash.h"

struct Object024117C8 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x20[0x18];
    be<u32> mField0x38;
    u8 _pad0x3C[0x18];
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(Object024117C8, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object024117C8, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object024117C8, mField0x54, 0x54);

static void destroyObject024117C8(Object024117C8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x024117C8, void, self, flags);
    if (self != nullptr) {
        if (&self->mField0x54 != nullptr) {
            gabi::call<void>(0x02412670, &self->mField0x54);
        }
        if (&self->mField0x38 != nullptr) {
            gabi::call<void>(0x02412670, &self->mField0x38);
        }
        if (&self->mField0x1C != nullptr) {
            gabi::call<void>(0x02412670, &self->mField0x1C);
        }
        if (self != nullptr) {
            gabi::call<void>(0x02412670, self);
        }
        if ((flags & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x024117C8, destroyObject024117C8);
