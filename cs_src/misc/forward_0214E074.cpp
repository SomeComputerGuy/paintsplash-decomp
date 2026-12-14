#include "paintsplash.h"

struct ForwardTarget0214E074 {
    u8 _opaque;
};

struct Struct0214E074 {
    u8 _pad0x0[0x1];
    be<u8> mField0x1;
    be<u8> mField0x2;
    u8 _pad0x3[0x2E9];
    gptr<ForwardTarget0214E074> mField0x2EC;
};

PAINTSPLASH_OFFSET(Struct0214E074, mField0x1, 0x1);
PAINTSPLASH_OFFSET(Struct0214E074, mField0x2, 0x2);
PAINTSPLASH_OFFSET(Struct0214E074, mField0x2EC, 0x2EC);

static void forward_0214E074(Struct0214E074* self)
{
    PAINTSPLASH_FUNC(0x0214E074, void, self);
    if (self->mField0x1 == 0) {
        return;
    }
    if (self->mField0x2 == 0) {
        return;
    }
    ForwardTarget0214E074* target = self->mField0x2EC;
    if (target == nullptr) {
        return;
    }
    gabi::call<void>(0x0226916C, target);
}

VERIFY(0x0214E074, forward_0214E074);
