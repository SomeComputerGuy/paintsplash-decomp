#include "paintsplash.h"

struct Object02321320 {
    u8 _pad0xB48[0xB48];
    be<f32> mField0xB48;
    be<f32> mField0xB4C;
};

PAINTSPLASH_OFFSET(Object02321320, mField0xB48, 0xB48);
PAINTSPLASH_OFFSET(Object02321320, mField0xB4C, 0xB4C);

static void copyGlobalToFields02321320(Object02321320* self)
{
    PAINTSPLASH_FUNC(0x02321320, void, self);
    f32 value = gabi::load<f32>(0x1003773Cu);
    self->mField0xB48 = value, self->mField0xB4C = value;
}

VERIFY(0x02321320, copyGlobalToFields02321320);
