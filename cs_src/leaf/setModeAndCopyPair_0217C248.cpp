#include "paintsplash.h"
#include "Class_0217C248.h"

struct Pair0217C248 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_SIZE(Pair0217C248, 8);

static void setModeAndCopyPair_0217C248(Class_0217C248* self, Pair0217C248* src)
{
    PAINTSPLASH_FUNC(0x0217C248, void, self, src);
    u32 first;
    u32 second;
    { self->field_0x4E0 = 1u; }
    { first = src->mField0x0; }
    { second = src->mField0x4; }
    { self->field_0x4D0 = first; }
    { self->field_0x4E4 = 0u; }
    { self->field_0x4D4 = second; }
}

VERIFY(0x0217C248, setModeAndCopyPair_0217C248);
