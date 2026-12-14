#include "paintsplash.h"

struct External022B5A8C {
    u8 _pad0x2818[0x2818];
    be<f32> mFloat0x2818;
    be<u32> mWord0x281C;
};

struct Holder022B5A8C {
    u8 _pad0x18C[0x18C];
    be<u32> mExternalBase0x18C;
};

PAINTSPLASH_OFFSET(External022B5A8C, mFloat0x2818, 0x2818);
PAINTSPLASH_OFFSET(External022B5A8C, mWord0x281C, 0x281C);
PAINTSPLASH_OFFSET(Holder022B5A8C, mExternalBase0x18C, 0x18C);

static void setExternalFloat0x2818(Holder022B5A8C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x022B5A8C, void, self, value);
    gabi::at<External022B5A8C>(self->mExternalBase0x18C.get() + 0x30000u)->mFloat0x2818 = value;
}

VERIFY(0x022B5A8C, setExternalFloat0x2818);
