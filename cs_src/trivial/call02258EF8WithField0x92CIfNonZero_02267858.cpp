#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked02267858);

struct Holder02267858 {
    u8 _pad0x92C[0x92C];
    gptr<Linked02267858> mField0x92C;
};

PAINTSPLASH_OFFSET(Holder02267858, mField0x92C, 0x92C);

static u32 call02258EF8WithField0x92CIfNonZero_02267858(Holder02267858* self)
{
    PAINTSPLASH_FUNC(0x02267858, u32, self);
    Linked02267858* linked = self->mField0x92C.get();
    if (linked == nullptr) {
        return 0;
    }
    return gabi::call<u32>(0x02258EF8, linked);
}

VERIFY(0x02267858, call02258EF8WithField0x92CIfNonZero_02267858);
