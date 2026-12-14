#include "paintsplash.h"

struct Object02321078 {
    u8 _pad0xAE4[0xAE4];
    be<f32> mField0xAE4;
};

PAINTSPLASH_OFFSET(Object02321078, mField0xAE4, 0xAE4);

static void setFloatFieldIfArgOrMatchesGlobal_02321078(Object02321078* self, u32 argument, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x02321078, void, self, argument, floatValue);
    if (argument == 0u && self->mField0xAE4 != gabi::load<f32>(0x1003773Cu)) return;
    self->mField0xAE4 = floatValue;
}

VERIFY(0x02321078, setFloatFieldIfArgOrMatchesGlobal_02321078);
