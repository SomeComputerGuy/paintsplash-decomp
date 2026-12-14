#include "paintsplash.h"

struct Self0236A30C {
    u8 _pad0x78[0x78];
    be<f32> mField0x78;
    be<f32> mField0x7C;
    be<u32> mField0x80;
    be<u32> mField0x84;
    be<u32> mField0x88;
    be<f32> mField0x8C;
    be<f32> mField0x90;
    be<f32> mField0x94;
    be<u32> mField0x98;
    be<u32> mField0x9C;
    be<u32> mField0xA0;
};

PAINTSPLASH_OFFSET(Self0236A30C, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Self0236A30C, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(Self0236A30C, mField0x80, 0x80);
PAINTSPLASH_OFFSET(Self0236A30C, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Self0236A30C, mField0x88, 0x88);
PAINTSPLASH_OFFSET(Self0236A30C, mField0x8C, 0x8C);
PAINTSPLASH_OFFSET(Self0236A30C, mField0x90, 0x90);
PAINTSPLASH_OFFSET(Self0236A30C, mField0x94, 0x94);
PAINTSPLASH_OFFSET(Self0236A30C, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Self0236A30C, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(Self0236A30C, mField0xA0, 0xA0);

static void storeFloatAndCopiedFields_0236A30C(Self0236A30C* self, f32 first, f32 second, f32 third, f32 fourth)
{
    PAINTSPLASH_FUNC(0x0236A30C, void, self, first, second, third, fourth);
    self->mField0x7C = fourth; u32 field0x9C = self->mField0x9C; f32 constant = gabi::load<f32>(0x1003A0E4u);
    self->mField0x8C = first; u32 field0x98 = self->mField0x98; self->mField0x84 = field0x9C;
    self->mField0x80 = field0x98; self->mField0x94 = third; self->mField0x78 = constant; u32 field0xA0 = self->mField0xA0;
    self->mField0x90 = second; self->mField0x88 = field0xA0;
}

VERIFY(0x0236A30C, storeFloatAndCopiedFields_0236A30C);
