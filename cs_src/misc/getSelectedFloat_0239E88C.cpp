#include "paintsplash.h"

struct Holder0239E88C {
    u8 _pad0x133[0x133];
    be<u8> mField0x133;
};

PAINTSPLASH_OFFSET(Holder0239E88C, mField0x133, 0x133);

static f32 getSelectedFloat_0239E88C(Holder0239E88C* self)
{
    PAINTSPLASH_FUNC(0x0239E88C, f32, self);
    return self->mField0x133 != 0 ? gabi::load<f32>(0x100B51FCu) : gabi::load<f32>(0x100B51F8u);
}

VERIFY(0x0239E88C, getSelectedFloat_0239E88C);
