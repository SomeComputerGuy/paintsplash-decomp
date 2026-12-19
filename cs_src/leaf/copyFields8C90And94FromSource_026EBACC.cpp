#include "paintsplash.h"
#include "Class_026EBA7C.h"

struct Source026EBACC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Source026EBACC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Source026EBACC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Source026EBACC, mField0x8, 0x8);

static void copyFields8C90And94FromSource_026EBACC(Class_026EBA7C* self, Source026EBACC* source)
{
    PAINTSPLASH_FUNC(0x026EBACC, void, self, source);
    self->field_0x8C = source->mField0x0; self->field_0x90 = source->mField0x4; self->field_0x94 = source->mField0x8;
}

VERIFY(0x026EBACC, copyFields8C90And94FromSource_026EBACC);
