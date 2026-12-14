#include "paintsplash.h"

struct Object026D4730 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Object026D4730, mField0x38, 0x38);

static void setField0x38FromArgPlus8_026D4730(Object026D4730* self, u32 source)
{
    PAINTSPLASH_FUNC(0x026D4730, void, self, source);
    self->mField0x38 = source + 8u;
}

VERIFY(0x026D4730, setField0x38FromArgPlus8_026D4730);
