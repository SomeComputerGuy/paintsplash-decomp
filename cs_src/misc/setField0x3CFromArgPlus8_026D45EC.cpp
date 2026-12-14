#include "paintsplash.h"

struct Object026D45EC {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Object026D45EC, mField0x3C, 0x3C);

static void setField0x3CFromArgPlus8_026D45EC(Object026D45EC* self, u32 source)
{
    PAINTSPLASH_FUNC(0x026D45EC, void, self, source);
    self->mField0x3C = source + 8u;
}

VERIFY(0x026D45EC, setField0x3CFromArgPlus8_026D45EC);
