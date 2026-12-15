#include "paintsplash.h"

struct Object0214DC3C {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
    u8 _pad0x2EA[0x2EA];
    be<u32> mField0x2EC;
    be<u32> mField0x2F0;
};

PAINTSPLASH_OFFSET(Object0214DC3C, mField0x1, 0x1);
PAINTSPLASH_OFFSET(Object0214DC3C, mField0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(Object0214DC3C, mField0x2F0, 0x2F0);

static u32 cleanup0214DC3C(Object0214DC3C* self)
{
    PAINTSPLASH_FUNC(0x0214DC3C, u32, self);
    if (self->mField0x1 != 0) {
        if (self->mField0x2F0 != 0) {
            gabi::call<void>(0x0241406C, (u32)self->mField0x2F0);
            self->mField0x2F0 = 0;
        }
        if (self->mField0x2EC != 0) {
            u32 stored = self->mField0x2EC;
            u32 vtable = gabi::load<u32>(stored + 0x974);
            u32 fn = gabi::load<u32>(vtable + 0x14);
            gabi::call_ptr<void>(fn, stored, 3u);
            self->mField0x2EC = 0;
        }
        return gabi::call<u32>(0x021455BC, self);
    }
    return gabi::ea(self);
}

VERIFY(0x0214DC3C, cleanup0214DC3C);
