#include "paintsplash.h"

struct FlaggedObject0217C1B0 {
    u8 _pad0x1[1];
    be<u8> mField0x1;
    be<u8> mField0x2;
    u8 _pad0x3[0x25E];
    be<u8> mField0x261;
};

PAINTSPLASH_OFFSET(FlaggedObject0217C1B0, mField0x1, 0x1);
PAINTSPLASH_OFFSET(FlaggedObject0217C1B0, mField0x2, 0x2);
PAINTSPLASH_OFFSET(FlaggedObject0217C1B0, mField0x261, 0x261);

static u32 checkFlagAndSet0217C1B0(FlaggedObject0217C1B0* self)
{
    PAINTSPLASH_FUNC(0x0217C1B0, u32, self);
    if (self->mField0x1 == 0) {
        return 0;
    }
    if (self->mField0x2 == 0) {
        if (self->mField0x261 == 0) {
            return 0;
        }
        if (gabi::call<u32>(0x0217B520, gabi::ea(self) + 0x260u) != 0) {
            self->mField0x2 = 1;
            return 1;
        }
        return 0;
    }
    return 1;
}

VERIFY(0x0217C1B0, checkFlagAndSet0217C1B0);
