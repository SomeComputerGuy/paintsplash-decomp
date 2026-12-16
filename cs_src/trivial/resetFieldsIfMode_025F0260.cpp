#include "paintsplash.h"

struct ModeObj025F0260 {
    u8 _pad0x3C[0x3C];
    be<u32> mMode0x3C;
    u8 _pad0xD4[0x94];
    be<u8> mField0xD4;
    u8 _pad0xDC[7];
    be<f32> mField0xDC;
    be<f32> mField0xE0;
    be<f32> mField0xE4;
    be<f32> mField0xE8;
    be<f32> mField0xEC;
    be<u32> mField0xF0;
};

PAINTSPLASH_OFFSET(ModeObj025F0260, mMode0x3C, 0x3C);
PAINTSPLASH_OFFSET(ModeObj025F0260, mField0xD4, 0xD4);
PAINTSPLASH_OFFSET(ModeObj025F0260, mField0xDC, 0xDC);
PAINTSPLASH_OFFSET(ModeObj025F0260, mField0xE0, 0xE0);
PAINTSPLASH_OFFSET(ModeObj025F0260, mField0xE4, 0xE4);
PAINTSPLASH_OFFSET(ModeObj025F0260, mField0xE8, 0xE8);
PAINTSPLASH_OFFSET(ModeObj025F0260, mField0xEC, 0xEC);
PAINTSPLASH_OFFSET(ModeObj025F0260, mField0xF0, 0xF0);

static void resetFieldsIfMode_025F0260(ModeObj025F0260* self)
{
    PAINTSPLASH_FUNC(0x025F0260, void, self);
    if (self->mMode0x3C == 4u || self->mMode0x3C == 3u) return; f32 limit = gabi::load<f32>(0x1008BB68u);
    if (self->mField0xE8 != limit) {
        f32 first = gabi::load<f32>(0x1008BB64u), second = gabi::load<f32>(0x1008BFC8u), current = self->mField0xEC;
        self->mField0xF0 = 4u, self->mField0xDC = first, self->mField0xE0 = second, self->mField0xE8 = limit, self->mField0xE4 = current;
    }
    self->mField0xD4 = 0;
}

VERIFY(0x025F0260, resetFieldsIfMode_025F0260);
