#include "paintsplash.h"

struct Source022C582C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Object022C582C {
    u8 _pad0x990[0x990];
    be<u32> mField0x990;
    be<u32> mField0x994;
    be<u32> mField0x998;
    be<f32> mField0x99C;
};

PAINTSPLASH_OFFSET(Object022C582C, mField0x990, 0x990);
PAINTSPLASH_OFFSET(Object022C582C, mField0x994, 0x994);
PAINTSPLASH_OFFSET(Object022C582C, mField0x998, 0x998);
PAINTSPLASH_OFFSET(Object022C582C, mField0x99C, 0x99C);

static void copySourceWordsToFields990_022C582C(Object022C582C* self, Source022C582C* source, f32 value)
{
    PAINTSPLASH_FUNC(0x022C582C, void, self, source, value);
    u32 copied = source->mField0x0;
    self->mField0x990 = copied;
    copied = source->mField0x4;
    self->mField0x994 = copied;
    copied = gabi::f32_bits(value);
    self->mField0x99C = gabi::f32_from_bits(copied);
    copied = source->mField0x8;
    self->mField0x998 = copied;
}

VERIFY(0x022C582C, copySourceWordsToFields990_022C582C);
