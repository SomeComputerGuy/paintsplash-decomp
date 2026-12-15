#include "paintsplash.h"

struct AudioWorkQueueCS {
    u8 _pad0x58[0x58];
    be<u8> mQueueReady;
    u8 _pad0x59[3];
    u8 mMessages[1];
};

PAINTSPLASH_OFFSET(AudioWorkQueueCS, mQueueReady, 0x58);
PAINTSPLASH_OFFSET(AudioWorkQueueCS, mMessages, 0x5C);

static void destroyAudioWorkQueue_026EABC4(AudioWorkQueueCS* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026EABC4, void, self, flags);
    if (self == nullptr) return;
    gabi::call<void>(0x0274F61C, self->mMessages, 2u); self->mQueueReady = 0u; if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026EABC4, destroyAudioWorkQueue_026EABC4);
