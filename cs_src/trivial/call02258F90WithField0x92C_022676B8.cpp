#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked022676B8);

struct Holder022676B8 {
    u8 _pad0x92C[0x92C];
    gptr<Linked022676B8> mField0x92C;
};

PAINTSPLASH_OFFSET(Holder022676B8, mField0x92C, 0x92C);

static void call02258F90WithField0x92C_022676B8(Holder022676B8* self)
{
    PAINTSPLASH_FUNC(0x022676B8, void, self);
    Linked022676B8* linked = self->mField0x92C.get();
    if (linked == nullptr)
        return;
    gabi::call<void>(0x02258F90, linked);
}

VERIFY(0x022676B8, call02258F90WithField0x92C_022676B8);
