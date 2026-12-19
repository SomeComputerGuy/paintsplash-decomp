#include "paintsplash.h"
#include "Class_022B6050.h"

struct External022B5AB4 {
    u8 _pad0x2818[0x2818];
    be<f32> mFloat0x2818;
    be<u32> mWord0x281C;
};

PAINTSPLASH_OFFSET(External022B5AB4, mFloat0x2818, 0x2818);
PAINTSPLASH_OFFSET(External022B5AB4, mWord0x281C, 0x281C);

static f32 getExternalFloat0x2818(Class_022B6050* self)
{
    PAINTSPLASH_FUNC(0x022B5AB4, f32, self);
    return gabi::at<External022B5AB4>(self->mExternalBase0x18C.get() + 0x30000u)->mFloat0x2818.get();
}

VERIFY(0x022B5AB4, getExternalFloat0x2818);
