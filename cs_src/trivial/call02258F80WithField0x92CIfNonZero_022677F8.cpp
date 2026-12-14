#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked022677F8);

struct Holder022677F8 {
    u8 _pad0x92C[0x92C];
    gptr<Linked022677F8> mField0x92C;
};

PAINTSPLASH_OFFSET(Holder022677F8, mField0x92C, 0x92C);

static u32 call02258F80WithField0x92CIfNonZero_022677F8(Holder022677F8* self)
{
    PAINTSPLASH_FUNC(0x022677F8, u32, self);
    Linked022677F8* linked = self->mField0x92C.get();
    if (linked == nullptr) {
        return 0;
    }
    return gabi::call<u32>(0x02258F80, linked);
}

VERIFY(0x022677F8, call02258F80WithField0x92CIfNonZero_022677F8);
