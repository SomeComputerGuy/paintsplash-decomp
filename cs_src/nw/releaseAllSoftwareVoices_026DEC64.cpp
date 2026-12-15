#include "paintsplash.h"

struct SoftwareVoice026DEC64 {
    u8 _pad0x201[0x201];
    be<u8> mLinked;
    u8 _pad0x0E[0x0E];
};

struct SoftwareVoiceManager026DEC64 {
    u8 _pad0x18[0x18];
    SoftwareVoice026DEC64 mVoices[96];
};

PAINTSPLASH_OFFSET(SoftwareVoice026DEC64, mLinked, 0x201);
PAINTSPLASH_SIZE(SoftwareVoice026DEC64, 0x210);
PAINTSPLASH_OFFSET(SoftwareVoiceManager026DEC64, mVoices, 0x18);

static void releaseAllSoftwareVoices026DEC64(SoftwareVoiceManager026DEC64* self)
{
    PAINTSPLASH_FUNC(0x026DEC64, void, self);
    for (u32 i = 0; i < 96; ++i) {
        if (self->mVoices[i].mLinked) gabi::call<void>(0x026DC26C, &self->mVoices[i]);
    }
}

VERIFY(0x026DEC64, releaseAllSoftwareVoices026DEC64);
