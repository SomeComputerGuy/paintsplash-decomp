#include "paintsplash.h"

struct Obj02370D60 {
    u8 _pad0x54[0x54];
    be<f32> mField0x54;
};

PAINTSPLASH_OFFSET(Obj02370D60, mField0x54, 0x54);

static void setField0x54FromFloatPtr_02370D60(Obj02370D60* self, const f32* source)
{
    PAINTSPLASH_FUNC(0x02370D60, void, self, source);
    self->mField0x54 = gabi::load<f32>(gabi::ea(source));
}

VERIFY(0x02370D60, setField0x54FromFloatPtr_02370D60);
