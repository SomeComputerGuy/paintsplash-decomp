#include "paintsplash.h"

struct Object025CCC40 {
    u8 _pad0x72[0x72];
    be<u8> mField0x72;
    u8 _pad0x73[0x51];
    be<u32> mField0xC4;
};

PAINTSPLASH_OFFSET(Object025CCC40, mField0x72, 0x72);
PAINTSPLASH_OFFSET(Object025CCC40, mField0xC4, 0xC4);

static f32 scaleValueIfFlagSet_025CCC40(Object025CCC40* self)
{
    PAINTSPLASH_FUNC(0x025CCC40, f32, self);
    u32 flag = self->mField0x72.get();
    f32 value = gabi::call<f32>(0x025D48E0, self);
    if (flag == 0u) return value;
    return gabi::fmuls_ppc(value, gabi::load<f32>(self->mField0xC4.get() + 0x84u));
}

VERIFY(0x025CCC40, scaleValueIfFlagSet_025CCC40);
