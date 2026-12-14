#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked022677D0);

struct Holder022677D0 {
    u8 _pad0x92C[0x92C];
    gptr<Linked022677D0> mField0x92C;
};

PAINTSPLASH_OFFSET(Holder022677D0, mField0x92C, 0x92C);

static void call02258F60WithField0x92C_022677D0(Holder022677D0* self, u32 value, u32 value2)
{
    PAINTSPLASH_FUNC(0x022677D0, void, self, value, value2);
    Linked022677D0* linked = self->mField0x92C.get();
    if (linked == nullptr)
        return;
    gabi::call<void>(0x02258F60, linked, value, value2);
}

VERIFY(0x022677D0, call02258F60WithField0x92C_022677D0);
