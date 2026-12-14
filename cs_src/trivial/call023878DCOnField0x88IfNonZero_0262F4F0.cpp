#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Target023878DC0262F4F0);

struct Holder0262F4F0 {
    u8 _pad0x88[0x88];
    gptr<Target023878DC0262F4F0> mField0x88;
};

PAINTSPLASH_OFFSET(Holder0262F4F0, mField0x88, 0x88);

static void call023878DCOnField0x88IfNonZero_0262F4F0(Holder0262F4F0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0262F4F0, void, self, value);
    Target023878DC0262F4F0* target = self->mField0x88.get();
    if (target != nullptr) {
        gabi::call<void>(0x023878DC, target, value);
    }
}

VERIFY(0x0262F4F0, call023878DCOnField0x88IfNonZero_0262F4F0);
