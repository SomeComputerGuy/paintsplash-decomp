#include "paintsplash.h"
#include "Class_022B6050.h"

struct External022B5AC4 {
    u8 _pad0x2818[0x2818];
    be<f32> mFloat0x2818;
    be<u32> mWord0x281C;
};

PAINTSPLASH_OFFSET(External022B5AC4, mFloat0x2818, 0x2818);
PAINTSPLASH_OFFSET(External022B5AC4, mWord0x281C, 0x281C);

static u32 getExternalWord0x281C(Class_022B6050* self)
{
    PAINTSPLASH_FUNC(0x022B5AC4, u32, self);
    return gabi::at<External022B5AC4>(self->mExternalBase0x18C.get() + 0x30000u)->mWord0x281C.get();
}

VERIFY(0x022B5AC4, getExternalWord0x281C);
