#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Voice026DE01C);

struct SoundVoiceHandle026DE01C {
    u8 _pad0x130[0x130];
    be<f32> mRemoteMix[4];
    be<f32> mRemoteSends[4];
    be<u8> mRemoteEnabled;
    u8 _pad0x1AC[0x1AC - 0x151];
    gptr<Voice026DE01C> mPrimaryVoice;
    gptr<Voice026DE01C> mSecondaryVoice;
};

PAINTSPLASH_OFFSET(SoundVoiceHandle026DE01C, mRemoteMix, 0x130);
PAINTSPLASH_OFFSET(SoundVoiceHandle026DE01C, mRemoteSends, 0x140);
PAINTSPLASH_OFFSET(SoundVoiceHandle026DE01C, mRemoteEnabled, 0x150);
PAINTSPLASH_OFFSET(SoundVoiceHandle026DE01C, mPrimaryVoice, 0x1AC);
PAINTSPLASH_OFFSET(SoundVoiceHandle026DE01C, mSecondaryVoice, 0x1B0);

static SoundVoiceHandle026DE01C* constructSoundVoiceHandle_026DE01C(SoundVoiceHandle026DE01C* handle)
{
    PAINTSPLASH_FUNC(0x026DE01C, SoundVoiceHandle026DE01C*, handle);
    if (handle == nullptr)
        handle = gabi::at<SoundVoiceHandle026DE01C>(gabi::call<u32>(0x02413DAC, 0x1B4u));
    if (handle != nullptr) {
        for (u32 i = 0; i < 4; ++i) {
            handle->mRemoteMix[i] = 0.0f, handle->mRemoteSends[i] = 0.0f;
        }
        handle->mRemoteEnabled = 0, handle->mSecondaryVoice = nullptr, handle->mPrimaryVoice = nullptr;
    }
    return handle;
}

VERIFY(0x026DE01C, constructSoundVoiceHandle_026DE01C);
