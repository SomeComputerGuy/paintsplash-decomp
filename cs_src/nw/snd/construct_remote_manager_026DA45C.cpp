#include "paintsplash.h"

struct RemoteSpeaker026DA45C {
    u8 _pad0x34[0x34];
    be<u32> mChannel;
    u8 _pad0x38[0xC0];
};

struct RemoteSpeakerManager026DA45C {
    be<u8> mInitialized;
    u8 _pad0x01[0x5F];
    RemoteSpeaker026DA45C mSpeakers[4];
};

PAINTSPLASH_SIZE(RemoteSpeaker026DA45C, 0xF8);
PAINTSPLASH_OFFSET(RemoteSpeakerManager026DA45C, mSpeakers, 0x60);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA45C, mChannel, 0x34);

static RemoteSpeakerManager026DA45C* constructRemoteManager026DA45C(RemoteSpeakerManager026DA45C* self)
{
    PAINTSPLASH_FUNC(0x026DA45C, RemoteSpeakerManager026DA45C*, self);
    if (!self) self = gabi::call<RemoteSpeakerManager026DA45C*>(0x02413DAC, 0x440);
    if (!self) return self;
    self->mInitialized = 0;
    gabi::call<void>(0x02745FEC, &self->mSpeakers[0], 4, 0xF8, (u32)0x026DA184);
    for (u32 i = 0; i < 4; ++i) self->mSpeakers[i].mChannel = i;
    return self;
}

VERIFY(0x026DA45C, constructRemoteManager026DA45C);
