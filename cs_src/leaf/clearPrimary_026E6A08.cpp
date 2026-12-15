#include "paintsplash.h"

struct SoundVoiceHandle026E6A08 {
    u8 _pad0x1AC[0x1AC];
    be<u32> mPrimary;
};

PAINTSPLASH_OFFSET(SoundVoiceHandle026E6A08, mPrimary, 0x1AC);

static void clearPrimary_026E6A08(u32 unused, SoundVoiceHandle026E6A08* handle)
{
    PAINTSPLASH_FUNC(0x026E6A08, void, unused, handle);
    handle->mPrimary = 0u;
}

VERIFY(0x026E6A08, clearPrimary_026E6A08);
