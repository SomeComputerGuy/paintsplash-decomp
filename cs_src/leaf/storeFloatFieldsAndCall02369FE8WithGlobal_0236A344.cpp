#include "paintsplash.h"

struct Object0236A344 {
    u8 _pad0x6C[0x6C];
    be<f32> mField0x6C;
    be<f32> mField0x70;
    be<f32> mField0x74;
};

PAINTSPLASH_OFFSET(Object0236A344, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(Object0236A344, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Object0236A344, mField0x74, 0x74);

static void storeFloatFieldsAndCall02369FE8WithGlobal_0236A344(Object0236A344* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x0236A344, void, self, first, second, third);
    self->mField0x74 = third; f32 global = gabi::load<f32>(0x1003A0E4u); self->mField0x6C = first; self->mField0x70 = second;
    gabi::call<void>(0x02369FE8u, self, global);
}

VERIFY(0x0236A344, storeFloatFieldsAndCall02369FE8WithGlobal_0236A344);
