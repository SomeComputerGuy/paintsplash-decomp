#include "paintsplash.h"
#include "Class_022C59BC.h"

struct Pair022C59BC {
    be<u32> mFirst;
    be<u32> mSecond;
};

static void shiftPairFields_022C59BC(Class_022C59BC* self, Pair022C59BC* firstSource, Pair022C59BC* secondSource)
{
    PAINTSPLASH_FUNC(0x022C59BC, void, self, firstSource, secondSource);
    self->field_0xB8C = self->field_0xB94, self->field_0xB90 = self->field_0xB98, self->field_0xB94 = firstSource->mFirst, self->field_0xB98 = firstSource->mSecond, self->field_0xBA0 = secondSource->mFirst, self->field_0xBA4 = secondSource->mSecond;
}

VERIFY(0x022C59BC, shiftPairFields_022C59BC);
