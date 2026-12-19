#include "paintsplash.h"
#include "Class_02719DD8.h"

static s32 copyBytesToOutputs_02719DD8(Class_02719DD8* self, u8* firstOut, u8* secondOut, u8* thirdOut)
{
    PAINTSPLASH_FUNC(0x02719DD8, s32, self, firstOut, secondOut, thirdOut);
    if (!firstOut || !secondOut || !thirdOut) return (s32)0xFF676984u;
    gabi::store<u8>(gabi::ea(firstOut), (u8)self->field_0x418); gabi::store<u8>(gabi::ea(secondOut), (u8)self->field_0x419); gabi::store<u8>(gabi::ea(thirdOut), (u8)self->field_0x41A);
    return 0;
}

VERIFY(0x02719DD8, copyBytesToOutputs_02719DD8);
