#include "paintsplash.h"
#include "Class_02660CFC.h"

struct SourceTriple026618AC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(SourceTriple026618AC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(SourceTriple026618AC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SourceTriple026618AC, mField0x8, 0x8);

static void copyTriple_026618AC(Class_02660CFC* self, SourceTriple026618AC* source)
{
    PAINTSPLASH_FUNC(0x026618AC, void, self, source);
    self->field_0x270 = source->mField0x0, self->field_0x274 = source->mField0x4,
        self->field_0x278 = source->mField0x8;
}

VERIFY(0x026618AC, copyTriple_026618AC);
