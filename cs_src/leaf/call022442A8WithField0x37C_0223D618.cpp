#include "paintsplash.h"

struct Obj0223D618 {
    u8 _pad0x1EC[0x1EC];
    be<u8> mField0x1EC;
    u8 _pad0x37C[0x37C - 0x1ED];
    be<u32> mField0x37C;
};

PAINTSPLASH_OFFSET(Obj0223D618, mField0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Obj0223D618, mField0x37C, 0x37C);

static void call022442A8WithField0x37C_0223D618(Obj0223D618* self)
{
    PAINTSPLASH_FUNC(0x0223D618, void, self);
    u32 field0x37C = self->mField0x37C;
    if (field0x37C == 0 || self->mField0x1EC == 0) return;
    gabi::call<void>(0x022442A8, field0x37C);
}

VERIFY(0x0223D618, call022442A8WithField0x37C_0223D618);
