#include "paintsplash.h"

struct Object026D0354 {
    u8 _pad0x2C8[0x2C8];
    be<u8> mField0x2C8;
};

PAINTSPLASH_OFFSET(Object026D0354, mField0x2C8, 0x2C8);

static void maybeCall0241406C_026D0354(Object026D0354* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x026D0354, void, self, flag);
    if (self == nullptr) {
        return;
    }
    self->mField0x2C8 = 0;
    if ((flag & 1u) == 0) {
        return;
    }
    gabi::tail_ptr<void>(0x0241406Cu, self);
}

VERIFY(0x026D0354, maybeCall0241406C_026D0354);
