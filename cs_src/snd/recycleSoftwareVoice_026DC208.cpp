#include "paintsplash.h"

PAINTSPLASH_OPAQUE(SoftwareVoiceManager026DC208);

struct SoftwareVoice026DC208 {
    u8 _pad0x201[0x201];
    be<u8> mLinked;
    u8 _pad0x204[0x204 - 0x202];
};

PAINTSPLASH_OFFSET(SoftwareVoice026DC208, mLinked, 0x201);

static void recycleSoftwareVoice_026DC208(SoftwareVoiceManager026DC208* self, SoftwareVoice026DC208* voice)
{
    PAINTSPLASH_FUNC(0x026DC208, void, self, voice);
    if (voice->mLinked == 0)
        return;
    gabi::call<void>(0x026DC1C4, self, voice);
    gabi::Local<be<u32>> iterator;
    *iterator = gabi::ea(self) + 0x10;
    gabi::call<void>(0x026965E0, gabi::ea(self) + 0xCu, iterator.get(), gabi::ea(voice) + 0x204);
}

VERIFY(0x026DC208, recycleSoftwareVoice_026DC208);
