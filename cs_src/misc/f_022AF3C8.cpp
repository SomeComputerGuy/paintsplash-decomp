#include "paintsplash.h"
#include "g_globals.h"

struct Self022AF3C8 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    u8 _pad0x44[0x78 - 0x44];
    be<u32> mField0x78;
    u8 _pad0x7C[4];
    be<u32> mField0x80;
    be<u32> mField0x84;
    be<u32> mField0x88;
    be<u32> mField0x8C;
    be<u32> mField0x90;
    be<u32> mField0x94;
    u8 _pad0x98[4];
    be<f32> mField0x9C;
};

struct Inner022AF3C8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Self022AF3C8, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Self022AF3C8, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Self022AF3C8, mField0x80, 0x80);
PAINTSPLASH_OFFSET(Self022AF3C8, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Self022AF3C8, mField0x88, 0x88);
PAINTSPLASH_OFFSET(Self022AF3C8, mField0x8C, 0x8C);
PAINTSPLASH_OFFSET(Self022AF3C8, mField0x90, 0x90);
PAINTSPLASH_OFFSET(Self022AF3C8, mField0x94, 0x94);
PAINTSPLASH_OFFSET(Self022AF3C8, mField0x9C, 0x9C);

static void update022AF3C8(Self022AF3C8* self)
{
    PAINTSPLASH_FUNC(0x022AF3C8, void, self);
    f32 value = g_1002DFD8.get();
    self->mField0x78 = 2, self->mField0x9C = value;
    Inner022AF3C8* inner = gabi::call<Inner022AF3C8*>(0x022AEC54, self);
    u32 field0x38 = inner->mField0x0; u32 field0x3C = inner->mField0x4; u32 field0x40 = inner->mField0x8;
    self->mField0x80 = field0x38, self->mField0x84 = field0x3C, self->mField0x8C = field0x38, self->mField0x94 = field0x40, self->mField0x90 = field0x3C, self->mField0x88 = field0x40;
}

VERIFY(0x022AF3C8, update022AF3C8);
