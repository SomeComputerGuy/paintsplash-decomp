#include "paintsplash.h"

struct SoftwareVoice026E639C {
    be<u32> mCallback;
    be<u32> mCallbackContext;
    u8 _pad0x8[4];
    be<u32> mFirstRequest;
    be<u32> mLastRequest;
    u8 _pad0x14[0x50];
    be<u32> mOutputOffset;
    be<u32> mSampleFormat;
    be<u32> mSampleRate;
    u8 _pad0x70[0x20];
    be<u32> mPlaybackMode;
    u8 _pad0x94[0x168];
    be<u32> mCurrentOffset;
    be<u8> mPaused;
};

PAINTSPLASH_OFFSET(SoftwareVoice026E639C, mCallbackContext, 4);
PAINTSPLASH_OFFSET(SoftwareVoice026E639C, mFirstRequest, 0xC);
PAINTSPLASH_OFFSET(SoftwareVoice026E639C, mLastRequest, 0x10);
PAINTSPLASH_OFFSET(SoftwareVoice026E639C, mOutputOffset, 0x64);
PAINTSPLASH_OFFSET(SoftwareVoice026E639C, mSampleFormat, 0x68);
PAINTSPLASH_OFFSET(SoftwareVoice026E639C, mSampleRate, 0x6C);
PAINTSPLASH_OFFSET(SoftwareVoice026E639C, mPlaybackMode, 0x90);
PAINTSPLASH_OFFSET(SoftwareVoice026E639C, mCurrentOffset, 0x1FC);
PAINTSPLASH_OFFSET(SoftwareVoice026E639C, mPaused, 0x200);

static void initializeSoftwareVoice_026E639C(SoftwareVoice026E639C* self, u32 handler, u32 context)
{
    PAINTSPLASH_FUNC(0x026E639C, void, self, handler, context);
    u32 carried = 0;
    carried += 1; self->mCallback = carried ^ 1u ^ handler;
    carried += 1; self->mCallbackContext = carried ^ 2u ^ context;
    carried += 1; self->mCurrentOffset = carried ^ 3u;
    carried += 1; self->mFirstRequest = carried ^ 4u;
    carried += 1; self->mSampleFormat = carried ^ 5u ^ 1u;
    carried += 1; self->mSampleRate = carried ^ 6u ^ 32000u;
    carried += 1; self->mPlaybackMode = carried ^ 7u ^ 1u;
    carried += 1; self->mPaused = carried ^ 8u;
    carried += 1; self->mOutputOffset = carried ^ 9u;
    carried += 1; self->mLastRequest = carried ^ 10u;
}

VERIFY(0x026E639C, initializeSoftwareVoice_026E639C);
