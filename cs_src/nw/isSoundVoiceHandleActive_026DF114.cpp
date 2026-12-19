#include "paintsplash.h"
#include "Class_026DF14C.h"

static u32 isSoundVoiceHandleActive_026DF114(Class_026DF14C* self)
{
    PAINTSPLASH_FUNC(0x026DF114, u32, self);
    u32 primary = self->mPrimaryVoice;
    if (primary != 0) return gabi::load<u32>(primary + 8u) != 0 ? 1u : 0u; u32 secondary = self->mSecondaryVoice;
    if (secondary != 0) return gabi::load<u8>(secondary + 0x201u);
    return 0;
}

VERIFY(0x026DF114, isSoundVoiceHandleActive_026DF114);
