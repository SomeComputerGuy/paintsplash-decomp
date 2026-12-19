#include "paintsplash.h"
#include "Class_0217C26C.h"

struct Pair0217C26C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_SIZE(Pair0217C26C, 8);

static void setModeAndCopyPair_0217C26C(Class_0217C26C* self, Pair0217C26C* src)
{
    PAINTSPLASH_FUNC(0x0217C26C, void, self, src);
    u32 first;
    u32 second;
    { self->field_0x4E0 = 2u; }
    { first = src->mField0x0; }
    { second = src->mField0x4; }
    { self->field_0x4D0 = first; }
    { self->field_0x4E4 = 0u; }
    { self->field_0x4D4 = second; }
}

VERIFY(0x0217C26C, setModeAndCopyPair_0217C26C);
