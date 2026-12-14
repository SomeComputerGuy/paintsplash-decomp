#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked02267840);

struct Holder02267840 {
    u8 _pad0x92C[0x92C];
    gptr<Linked02267840> mField0x92C;
};

PAINTSPLASH_OFFSET(Holder02267840, mField0x92C, 0x92C);

static u32 call02258EA4WithField0x92CIfNonZero_02267840(Holder02267840* self)
{
    PAINTSPLASH_FUNC(0x02267840, u32, self);
    Linked02267840* linked = self->mField0x92C.get();
    if (linked == nullptr) {
        return 0;
    }
    return gabi::call<u32>(0x02258EA4, linked);
}

VERIFY(0x02267840, call02258EA4WithField0x92CIfNonZero_02267840);
