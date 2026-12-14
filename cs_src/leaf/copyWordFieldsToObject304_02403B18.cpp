#include "paintsplash.h"

struct SourceWords02403B18 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Object02403B18 {
    u8 _pad0x304[0x304];
    be<u32> mField0x304;
    be<u32> mField0x308;
    be<u32> mField0x30C;
};

PAINTSPLASH_OFFSET(SourceWords02403B18, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SourceWords02403B18, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object02403B18, mField0x304, 0x304);
PAINTSPLASH_OFFSET(Object02403B18, mField0x308, 0x308);
PAINTSPLASH_OFFSET(Object02403B18, mField0x30C, 0x30C);

static void copyWordFieldsToObject304_02403B18(Object02403B18* self, SourceWords02403B18* source)
{
    PAINTSPLASH_FUNC(0x02403B18, void, self, source);
    self->mField0x304 = source->mField0x0; self->mField0x308 = source->mField0x4; self->mField0x30C = source->mField0x8;
}

VERIFY(0x02403B18, copyWordFieldsToObject304_02403B18);
