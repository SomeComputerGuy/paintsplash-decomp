#include "paintsplash.h"

struct Object02373100 {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
    be<u32> mField0x54;
    be<u32> mField0x58;
    be<u32> mField0x5C;
    u8 _pad0x60[0x10];
    be<f32> mField0x70;
    be<f32> mField0x74;
    be<u32> mField0x78;
    be<u32> mField0x7C;
    be<u32> mField0x80;
    be<u32> mField0x84;
    be<u32> mField0x88;
    be<u32> mField0x8C;
    be<u32> mField0x90;
    be<u32> mField0x94;
    be<u32> mField0x98;
    be<u32> mField0x9C;
    be<u32> mField0xA0;
    be<u32> mField0xA4;
};

PAINTSPLASH_OFFSET(Object02373100, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Object02373100, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Object02373100, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Object02373100, mField0xA4, 0xA4);

static void copyFieldsWithinObject_02373100(Object02373100* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02373100, void, self, value);
    self->mField0x84 = self->mField0xA4; self->mField0x88 = self->mField0x50; self->mField0x74 = value; self->mField0x94 = self->mField0x5C; self->mField0x8C = self->mField0x54; self->mField0x7C = self->mField0x9C; self->mField0x70 = gabi::load<f32>(0x1003AF3Cu); self->mField0x78 = self->mField0x98; self->mField0x90 = self->mField0x58; self->mField0x80 = self->mField0xA0;
}

VERIFY(0x02373100, copyFieldsWithinObject_02373100);
