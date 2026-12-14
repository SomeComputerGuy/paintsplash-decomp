#include "paintsplash.h"

struct StaticFloatSlot0230BB7C {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(StaticFloatSlot0230BB7C, mValue, 0);

struct Object0230BB7C {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(Object0230BB7C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object0230BB7C, mField0x10, 0x10);

static void setFieldsFromGlobalFloat_0230BB7C(Object0230BB7C* self)
{
    PAINTSPLASH_FUNC(0x0230BB7C, void, self);
    self->mField0xC = 3; self->mField0x10 = gabi::at<StaticFloatSlot0230BB7C>(0x100361A8)->mValue;
}

VERIFY(0x0230BB7C, setFieldsFromGlobalFloat_0230BB7C);
