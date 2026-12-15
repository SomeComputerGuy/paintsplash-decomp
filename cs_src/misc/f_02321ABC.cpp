#include "paintsplash.h"

struct Obj02321ABC {
    u8 _pad0xCD8[0xCD8];
    be<f32> mField0xCD8;
};

PAINTSPLASH_OFFSET(Obj02321ABC, mField0xCD8, 0xCD8);

static f32 compute02321ABC(Obj02321ABC* self)
{
    PAINTSPLASH_FUNC(0x02321ABC, f32, self);
    if (gabi::call<u32>(0x0231B0D4, self) == 0u) {
        return gabi::load<f32>(0x1003773Cu);
    }
    u32 ptr = gabi::call<u32>(0x0220B890);
    f32 result = (f32)((4503599627370496.0 + 2147483648.0 + (f64)(s32)gabi::load<u32>(ptr)) - gabi::load<f64>(0x100377C0u));
    result = gabi::fsubs_ppc(result, self->mField0xCD8.get());
    return gabi::fdivs_ppc(result, gabi::load<f32>(0x100378B8u));
}

VERIFY(0x02321ABC, compute02321ABC);
