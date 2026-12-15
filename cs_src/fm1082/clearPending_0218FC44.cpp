#include "paintsplash.h"

struct Obj0218FC44 {
    u8 _pad0x00[0x1D09];
    be<u8> mField0x1D09;
    u8 _pad0x1D0A[0x02];
    be<u32> mField0x1D0C;
    be<u32> mField0x1D10;
    be<u32> mField0x1D14;
    be<u32> mField0x1D18;
    be<u32> mField0x1D1C;
};

PAINTSPLASH_OFFSET(Obj0218FC44, mField0x1D09, 0x1D09);
PAINTSPLASH_OFFSET(Obj0218FC44, mField0x1D0C, 0x1D0C);
PAINTSPLASH_OFFSET(Obj0218FC44, mField0x1D10, 0x1D10);
PAINTSPLASH_OFFSET(Obj0218FC44, mField0x1D14, 0x1D14);
PAINTSPLASH_OFFSET(Obj0218FC44, mField0x1D18, 0x1D18);
PAINTSPLASH_OFFSET(Obj0218FC44, mField0x1D1C, 0x1D1C);

static void clearPending_0218FC44(Obj0218FC44* self)
{
    PAINTSPLASH_FUNC(0x0218FC44, void, self);
    if (self->mField0x1D09.get() == 0)
        return;
    u32 mode = self->mField0x1D0C.get();
    if (mode >= 1u && mode <= 5u) {
        gabi::call<void>(0x0218B148, self); mode = self->mField0x1D0C.get();
    } else if (mode == 9u) {
        gabi::call<void>(0x0218B148, self); gabi::call<void>(0x0218A8A0, self); mode = self->mField0x1D0C.get();
    }
    self->mField0x1D14 = mode, self->mField0x1D09 = 0, self->mField0x1D10 = 0, self->mField0x1D18 = 0, self->mField0x1D0C = 0, self->mField0x1D1C = 0;
}

VERIFY(0x0218FC44, clearPending_0218FC44);
