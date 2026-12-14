#include "paintsplash.h"

struct Object0225E640 {
    u8 _pad0x898[0x898];
    be<u32> mField0x898;
};

PAINTSPLASH_OFFSET(Object0225E640, mField0x898, 0x898);

static void clearField_0225E640(Object0225E640* self)
{
    PAINTSPLASH_FUNC(0x0225E640, void, self);
    self->mField0x898 = 0u;
}

VERIFY(0x0225E640, clearField_0225E640);
