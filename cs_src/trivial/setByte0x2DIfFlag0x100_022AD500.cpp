#include "paintsplash.h"

struct Obj022AD500 {
    u8 _pad0x2D[0x2D];
    be<u8> mField0x2D;
};

PAINTSPLASH_OFFSET(Obj022AD500, mField0x2D, 0x2D);

static void setByte0x2DIfFlag0x100_022AD500(Obj022AD500* self, u32 unusedR4, u32 value, u32 flags)
{
    PAINTSPLASH_FUNC(0x022AD500, void, self, unusedR4, value, flags);
    (void)unusedR4;
    if ((flags & 0x100u) == 0) {
        return;
    }
    self->mField0x2D = (u8)value;
}

VERIFY(0x022AD500, setByte0x2DIfFlag0x100_022AD500);
