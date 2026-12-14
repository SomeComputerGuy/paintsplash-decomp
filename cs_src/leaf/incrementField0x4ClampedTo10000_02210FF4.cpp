#include "paintsplash.h"

struct Object02210FF4 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object02210FF4, mField0x4, 4);

static void incrementField0x4ClampedTo10000_02210FF4(Object02210FF4* self)
{
    PAINTSPLASH_FUNC(0x02210FF4, void, self);
    u32 value = self->mField0x4 + 1u; u32 result = 0u;
    if ((s32)value >= 1) {
        result = value;
        if ((s32)value >= 10001)
            result = 10000u;
    }
    self->mField0x4 = result;
}

VERIFY(0x02210FF4, incrementField0x4ClampedTo10000_02210FF4);
