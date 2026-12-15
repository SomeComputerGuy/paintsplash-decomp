#include "paintsplash.h"

struct ClearValues0216A8C0 {
    u8 _pad0x18[0x18];
    be<u32> mValues0x18[268];
};

PAINTSPLASH_OFFSET(ClearValues0216A8C0, mValues0x18, 0x18);

static void clearValues_0216A8C0(ClearValues0216A8C0* self)
{
    PAINTSPLASH_FUNC(0x0216A8C0, void, self);
    for (u32 i = 0; i < 268u; i++) {
        self->mValues0x18[i] = 0;
    }
}

VERIFY(0x0216A8C0, clearValues_0216A8C0);
