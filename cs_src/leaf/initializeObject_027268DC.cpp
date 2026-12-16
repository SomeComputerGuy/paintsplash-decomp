#include "paintsplash.h"

struct InitializedObject027268DC {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
    be<u32> mField0x4C;
    be<u8> mByte0x50;
    be<u8> mByte0x51;
    be<u8> mByte0x52;
};

PAINTSPLASH_OFFSET(InitializedObject027268DC, mField0x48, 0x48);
PAINTSPLASH_OFFSET(InitializedObject027268DC, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(InitializedObject027268DC, mByte0x50, 0x50);
PAINTSPLASH_OFFSET(InitializedObject027268DC, mByte0x51, 0x51);
PAINTSPLASH_OFFSET(InitializedObject027268DC, mByte0x52, 0x52);

static void initializeObject_027268DC(InitializedObject027268DC* self)
{
    PAINTSPLASH_FUNC(0x027268DC, void, self);
    gabi::call<void>(0x0272E7A0, self);
    gabi::call<void>(0xC0004898u, gabi::ea(&self->mField0x4C), 0u, 4u);
    self->mByte0x50 = 0, self->mByte0x52 = 0, self->mByte0x51 = 0, self->mField0x48 = 0;
}

VERIFY(0x027268DC, initializeObject_027268DC);
