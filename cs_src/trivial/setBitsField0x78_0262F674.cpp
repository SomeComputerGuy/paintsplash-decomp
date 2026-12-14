#include "paintsplash.h"

struct Holder0262F674 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

PAINTSPLASH_OFFSET(Holder0262F674, mField0x78, 0x78);

static void setBitsField0x78_0262F674(Holder0262F674* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0262F674, void, self, value);
    self->mField0x78 |= value;
}

VERIFY(0x0262F674, setBitsField0x78_0262F674);
