#include "paintsplash.h"

struct VoiceFlags026FB6B8 {
    u8 _pad0xEC[0xEC];
    be<u8> mFlag0xEC;
    u8 _pad0x4BD[0x3D0];
    be<u8> mFlag0x4BD;
    u8 _pad0x4BF[0x1];
    be<u8> mFlag0x4BF;
};

PAINTSPLASH_OFFSET(VoiceFlags026FB6B8, mFlag0xEC, 0xEC);
PAINTSPLASH_OFFSET(VoiceFlags026FB6B8, mFlag0x4BD, 0x4BD);
PAINTSPLASH_OFFSET(VoiceFlags026FB6B8, mFlag0x4BF, 0x4BF);

static u32 checkVoiceFlags_026FB6B8(VoiceFlags026FB6B8* self)
{
    PAINTSPLASH_FUNC(0x026FB6B8, u32, self);
    return self->mFlag0xEC != 0 && (self->mFlag0x4BD != 0 || self->mFlag0x4BF != 0) ? 1u : 0u;
}

VERIFY(0x026FB6B8, checkVoiceFlags_026FB6B8);
