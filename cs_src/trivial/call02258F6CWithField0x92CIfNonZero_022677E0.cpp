#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked022677E0);

struct Holder022677E0 {
    u8 _pad0x92C[0x92C];
    gptr<Linked022677E0> mField0x92C;
};

PAINTSPLASH_OFFSET(Holder022677E0, mField0x92C, 0x92C);

static u32 call02258F6CWithField0x92CIfNonZero_022677E0(Holder022677E0* self)
{
    PAINTSPLASH_FUNC(0x022677E0, u32, self);
    Linked022677E0* linked = self->mField0x92C.get();
    if (linked == nullptr) {
        return 0;
    }
    return gabi::call<u32>(0x02258F6C, linked);
}

VERIFY(0x022677E0, call02258F6CWithField0x92CIfNonZero_022677E0);
