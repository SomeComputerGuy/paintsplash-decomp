#include "paintsplash.h"
#include "Class_0232587C.h"

static void clearLastByte_0232587C(Class_0232587C* self)
{
    PAINTSPLASH_FUNC(0x0232587C, void, self);
    u32 end = self->field_0x0 + self->field_0x8;
    gabi::store<u8>(end - 1u, 0);
}

VERIFY(0x0232587C, clearLastByte_0232587C);
