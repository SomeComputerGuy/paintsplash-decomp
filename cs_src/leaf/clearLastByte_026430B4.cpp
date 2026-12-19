#include "paintsplash.h"
#include "Class_026430B4.h"

static void clearLastByte_026430B4(Class_026430B4* self)
{
    PAINTSPLASH_FUNC(0x026430B4, void, self);
    gabi::store<u8>(self->mBaseAddress + self->mLength - 1u, 0);
}

VERIFY(0x026430B4, clearLastByte_026430B4);
