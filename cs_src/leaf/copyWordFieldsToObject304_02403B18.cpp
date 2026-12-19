#include "paintsplash.h"
#include "Class_02403B18.h"

struct SourceWords02403B18 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(SourceWords02403B18, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SourceWords02403B18, mField0x8, 0x8);

static void copyWordFieldsToObject304_02403B18(Class_02403B18* self, SourceWords02403B18* source)
{
    PAINTSPLASH_FUNC(0x02403B18, void, self, source);
    self->field_0x304 = source->mField0x0; self->field_0x308 = source->mField0x4; self->field_0x30C = source->mField0x8;
}

VERIFY(0x02403B18, copyWordFieldsToObject304_02403B18);
