#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked02267828);

struct Holder02267828 {
    u8 _pad0x92C[0x92C];
    gptr<Linked02267828> mField0x92C;
};

PAINTSPLASH_OFFSET(Holder02267828, mField0x92C, 0x92C);

static u32 call02258E7CWithField0x92CIfNonZero_02267828(Holder02267828* self)
{
    PAINTSPLASH_FUNC(0x02267828, u32, self);
    Linked02267828* linked = self->mField0x92C.get();
    if (linked == nullptr) {
        return 0;
    }
    return gabi::call<u32>(0x02258E7C, linked);
}

VERIFY(0x02267828, call02258E7CWithField0x92CIfNonZero_02267828);
