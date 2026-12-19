#include "paintsplash.h"
#include "Class_02660CFC.h"

struct SourceTriple02661888 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(SourceTriple02661888, mField0x0, 0x0);
PAINTSPLASH_OFFSET(SourceTriple02661888, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SourceTriple02661888, mField0x8, 0x8);

static void copyTriple_02661888(Class_02660CFC* self, SourceTriple02661888* source)
{
    PAINTSPLASH_FUNC(0x02661888, void, self, source);
    self->field_0x264 = source->mField0x0, self->field_0x268 = source->mField0x4,
        self->field_0x26C = source->mField0x8;
}

VERIFY(0x02661888, copyTriple_02661888);
