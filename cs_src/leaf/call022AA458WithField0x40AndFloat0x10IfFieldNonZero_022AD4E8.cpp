#include "paintsplash.h"

struct Object022AD4E8 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
    u8 _pad0x14[0x2C];
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Object022AD4E8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object022AD4E8, mField0x40, 0x40);

static void call022AA458WithField0x40AndFloat0x10IfFieldNonZero_022AD4E8(Object022AD4E8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022AD4E8, void, self, argument);
    u32 linked = self->mField0x40.get();
    if (linked == 0u) return;
    gabi::call<void>(0x022AA458, linked, argument, self->mField0x10.get());
}

VERIFY(0x022AD4E8, call022AA458WithField0x40AndFloat0x10IfFieldNonZero_022AD4E8);
