#include "paintsplash.h"

struct External022B5AB4 {
    u8 _pad0x2818[0x2818];
    be<f32> mFloat0x2818;
    be<u32> mWord0x281C;
};

struct Holder022B5AB4 {
    u8 _pad0x18C[0x18C];
    be<u32> mExternalBase0x18C;
};

PAINTSPLASH_OFFSET(External022B5AB4, mFloat0x2818, 0x2818);
PAINTSPLASH_OFFSET(External022B5AB4, mWord0x281C, 0x281C);
PAINTSPLASH_OFFSET(Holder022B5AB4, mExternalBase0x18C, 0x18C);

static f32 getExternalFloat0x2818(Holder022B5AB4* self)
{
    PAINTSPLASH_FUNC(0x022B5AB4, f32, self);
    return gabi::at<External022B5AB4>(self->mExternalBase0x18C.get() + 0x30000u)->mFloat0x2818.get();
}

VERIFY(0x022B5AB4, getExternalFloat0x2818);
