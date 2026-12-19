#include "paintsplash.h"
#include "Class_026FB6B8.h"

static u32 checkVoiceFlags_026FB6B8(Class_026FB6B8* self)
{
    PAINTSPLASH_FUNC(0x026FB6B8, u32, self);
    return self->mFlag0xEC != 0 && (self->mFlag0x4BD != 0 || self->mFlag0x4BF != 0) ? 1u : 0u;
}

VERIFY(0x026FB6B8, checkVoiceFlags_026FB6B8);
