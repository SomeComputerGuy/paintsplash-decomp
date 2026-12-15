#include "paintsplash.h"

struct SequenceVoice0270188C {
    u8 _pad0x23C[0x23C];
    gptr<SequenceVoice0270188C> mNext;
};

struct SequenceTrack0270188C {
    u8 _pad0x218[0x218];
    gptr<SequenceVoice0270188C> mFirstVoice;
};

PAINTSPLASH_OFFSET(SequenceVoice0270188C, mNext, 0x23C);
PAINTSPLASH_OFFSET(SequenceTrack0270188C, mFirstVoice, 0x218);

static void stopVoices_0270188C(SequenceTrack0270188C* self)
{
    PAINTSPLASH_FUNC(0x0270188C, void, self);
    SequenceVoice0270188C* voice = self->mFirstVoice.get();
    while (voice != nullptr) {
        SequenceVoice0270188C* next = voice->mNext.get();
        gabi::call<void>(0x026FBEFC, voice);
        gabi::call<void>(0x026F4360, voice, 0u);
        gabi::call<void>(0x026FBE54, voice);
        voice = next;
    }
    self->mFirstVoice = nullptr;
}

VERIFY(0x0270188C, stopVoices_0270188C);
