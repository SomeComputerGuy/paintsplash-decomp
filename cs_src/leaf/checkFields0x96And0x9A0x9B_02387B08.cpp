#include "paintsplash.h"

struct Self02387B08 {
    u8 _pad0x96[0x96];
    be<u8> mField0x96;
    u8 _pad0x97[0x3];
    be<u8> mField0x9A;
    be<u8> mField0x9B;
};

PAINTSPLASH_OFFSET(Self02387B08, mField0x96, 0x96);
PAINTSPLASH_OFFSET(Self02387B08, mField0x9A, 0x9A);
PAINTSPLASH_OFFSET(Self02387B08, mField0x9B, 0x9B);

static bool checkFields0x96And0x9A0x9B_02387B08(Self02387B08* self)
{
    PAINTSPLASH_FUNC(0x02387B08, bool, self);
    return self->mField0x96 != 0 && (self->mField0x9A != 0 || self->mField0x9B != 0);
}

VERIFY(0x02387B08, checkFields0x96And0x9A0x9B_02387B08);
