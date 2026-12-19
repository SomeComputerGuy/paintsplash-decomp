#include "paintsplash.h"
#include "Class_022C582C.h"

struct Source022C582C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

static void copySourceWordsToFields990_022C582C(Class_022C582C* self, Source022C582C* source, f32 value)
{
    PAINTSPLASH_FUNC(0x022C582C, void, self, source, value);
    u32 copied = source->mField0x0;
    self->field_0x990 = copied;
    copied = source->mField0x4;
    self->field_0x994 = copied;
    copied = gabi::f32_bits(value);
    self->field_0x99C = gabi::f32_from_bits(copied);
    copied = source->mField0x8;
    self->field_0x998 = copied;
}

VERIFY(0x022C582C, copySourceWordsToFields990_022C582C);
