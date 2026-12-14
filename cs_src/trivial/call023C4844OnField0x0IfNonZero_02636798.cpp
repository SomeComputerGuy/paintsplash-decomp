#include "paintsplash.h"

struct Target023C484402636798 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

struct Holder02636798 {
    gptr<Target023C484402636798> mField0x0;
};

PAINTSPLASH_OFFSET(Target023C484402636798, mField0x2C, 0x2C);

static void call023C4844OnField0x0IfNonZero_02636798(Holder02636798* self)
{
    PAINTSPLASH_FUNC(0x02636798, void, self);
    Target023C484402636798* target = self->mField0x0.get();
    if (target != nullptr) {
        gabi::call<void>(0x023C4844, target);
    }
}

VERIFY(0x02636798, call023C4844OnField0x0IfNonZero_02636798);
