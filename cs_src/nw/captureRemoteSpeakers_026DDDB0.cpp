#include "paintsplash.h"

struct RemoteSpeaker026DDDB0 {
    u8 _pad0[8];
    be<u32> mState;
    u8 _pad1[0xEC];
};

struct RemoteSpeakerSamples026DDDB0 {
    be<s16> mSamples[40];
};

struct RemoteSpeakerManager026DDDB0 {
    u8 _pad0[0x60];
    RemoteSpeaker026DDDB0 mSpeakers[4];
};

PAINTSPLASH_OFFSET(RemoteSpeaker026DDDB0, mState, 0x8);
PAINTSPLASH_SIZE(RemoteSpeaker026DDDB0, 0xF8);
PAINTSPLASH_OFFSET(RemoteSpeakerManager026DDDB0, mSpeakers, 0x60);

static void captureRemoteSpeakers_026DDDB0()
{
    PAINTSPLASH_FUNC(0x026DDDB0, void);
    gabi::Local<RemoteSpeakerSamples026DDDB0> samples;
    RemoteSpeakerManager026DDDB0* manager = gabi::call<RemoteSpeakerManager026DDDB0*>(0x026DA4E0);
    if (gabi::call<s32>(0xC0004BD0) <= 39) return;
    for (u32 channel = 0; channel != 4; ++channel) {
        RemoteSpeaker026DDDB0* object = &manager->mSpeakers[channel];
        if (object->mState == 4) {
            gabi::call<void>(0xC0004BC8, channel, samples.get(), 40u);
            gabi::call<void>(0x026DA29C, object, samples.get());
        }
        gabi::call<void>(0x026DA85C, object);
    }
    gabi::call<void>(0xC0004BC0, 40u);
}

VERIFY(0x026DDDB0, captureRemoteSpeakers_026DDDB0);
