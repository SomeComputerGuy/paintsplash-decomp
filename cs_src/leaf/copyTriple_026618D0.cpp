#include "paintsplash.h"
#include "Class_02660CFC.h"

struct SourceTriple026618D0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(SourceTriple026618D0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(SourceTriple026618D0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SourceTriple026618D0, mField0x8, 0x8);

static void copyTriple_026618D0(Class_02660CFC* self, SourceTriple026618D0* source)
{
    PAINTSPLASH_FUNC(0x026618D0, void, self, source);
    self->field_0x27C = source->mField0x0, self->field_0x280 = source->mField0x4,
        self->field_0x284 = source->mField0x8;
}

VERIFY(0x026618D0, copyTriple_026618D0);
