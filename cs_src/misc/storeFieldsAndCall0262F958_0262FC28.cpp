#include "paintsplash.h"

struct Object0262FC28 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0x10[4];
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    u8 _pad0x48[0x2C];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Object0262FC28, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object0262FC28, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0262FC28, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object0262FC28, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object0262FC28, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object0262FC28, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object0262FC28, mField0x48, 0x48);

static void storeFieldsAndCall0262F958_0262FC28(Object0262FC28* self, u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0262FC28, void, self, first, second, third);
    gabi::call<void>(0x0262F958, self);
    self->mField0x0 = first, self->mField0x10 = 0u, self->mField0x8 = third, self->mField0x48 = 0u, self->mField0x4 = second, self->mField0x18 = 0u, self->mField0x14 = 0u;
}

VERIFY(0x0262FC28, storeFieldsAndCall0262F958_0262FC28);
