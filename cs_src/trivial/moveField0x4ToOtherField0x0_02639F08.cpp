#include "paintsplash.h"

struct Holder02639F08 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Other02639F08 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Holder02639F08, mField0x4, 0x4);

static void moveField0x4ToOtherField0x0_02639F08(Holder02639F08* self, Other02639F08* other)
{
    PAINTSPLASH_FUNC(0x02639F08, void, self, other);
    u32 value = self->mField0x4.get();
    other->mField0x0 = value;
    self->mField0x4 = gabi::ea(other);
}

VERIFY(0x02639F08, moveField0x4ToOtherField0x0_02639F08);
