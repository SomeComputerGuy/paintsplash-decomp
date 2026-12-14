#include "paintsplash.h"

struct Holder025BBD90 {
    u8 _pad0x1A0[0x1A0];
    u8 mField0x1A0;
};

static void call025BBD18WithSubObject0x1A0_025BBD90(Holder025BBD90* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025BBD90, void, self, value);
    gabi::call<void>(0x025BBD18, self, &self->mField0x1A0, 0u, value);
}

VERIFY(0x025BBD90, call025BBD18WithSubObject0x1A0_025BBD90);
