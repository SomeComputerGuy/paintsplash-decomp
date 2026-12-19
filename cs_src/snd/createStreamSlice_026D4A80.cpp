#include "paintsplash.h"
#include "Class_026D4A80.h"

static u32 createStreamSlice_026D4A80(Class_026D4A80* self, u32 storage, u32 size, u32 offset, u32 length)
{
    PAINTSPLASH_FUNC(0x026D4A80, u32, self, storage, size, offset, length);
    if (self->field_0x3A4 == 0 || size < 0x98u)
        return 0;
    if (storage != 0)
        return gabi::call<u32>(0x026D49D8, storage, gabi::ea(self) + 0x314, offset, length);
    return 0;
}

VERIFY(0x026D4A80, createStreamSlice_026D4A80);
