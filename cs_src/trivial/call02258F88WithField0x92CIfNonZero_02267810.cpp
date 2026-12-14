#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked02267810);

struct Holder02267810 {
    u8 _pad0x92C[0x92C];
    gptr<Linked02267810> mField0x92C;
};

PAINTSPLASH_OFFSET(Holder02267810, mField0x92C, 0x92C);

static u32 call02258F88WithField0x92CIfNonZero_02267810(Holder02267810* self)
{
    PAINTSPLASH_FUNC(0x02267810, u32, self);
    Linked02267810* linked = self->mField0x92C.get();
    if (linked == nullptr) {
        return 0;
    }
    return gabi::call<u32>(0x02258F88, linked);
}

VERIFY(0x02267810, call02258F88WithField0x92CIfNonZero_02267810);
