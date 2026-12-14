#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Embedded0242520C);

struct Obj0242520C {
    u8 _pad0x104[0x104];
    be<u32> mField0x104;
    Embedded0242520C mEmbedded0x108;
};

PAINTSPLASH_OFFSET(Obj0242520C, mField0x104, 0x104);
PAINTSPLASH_OFFSET(Obj0242520C, mEmbedded0x108, 0x108);

static void clearField0x104AndCall0242E494_0242520C(Obj0242520C* self)
{
    PAINTSPLASH_FUNC(0x0242520C, void, self);
    self->mField0x104 = 0;
    gabi::call<void>(0x0242E494, &self->mEmbedded0x108);
}

VERIFY(0x0242520C, clearField0x104AndCall0242E494_0242520C);
