#include "paintsplash.h"
#include "Class_02269A64.h"

static void terminateBufferAtLastByte_02269A64(Class_02269A64* self)
{
    PAINTSPLASH_FUNC(0x02269A64, void, self);
    gabi::store<u8>(self->field_0x0 + self->field_0x8 - 1u, 0u);
}

VERIFY(0x02269A64, terminateBufferAtLastByte_02269A64);
