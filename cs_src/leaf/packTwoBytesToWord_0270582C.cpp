#include "paintsplash.h"
#include "Class_0270582C.h"

static u32 packTwoBytesToWord_0270582C(Class_0270582C* self)
{
    PAINTSPLASH_FUNC(0x0270582C, u32, self);
    u32 lowByte = self->field_0x2; u32 highByte = self->field_0x3;
    return ((((lowByte << 2) | (lowByte >> 30)) & 4u) | (((s32)highByte >> 6) & 3u));
}

VERIFY(0x0270582C, packTwoBytesToWord_0270582C);
