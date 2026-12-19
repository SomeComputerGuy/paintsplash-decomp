#include "paintsplash.h"
#include "Class_026E639C.h"

static void initializeSoftwareVoice_026E639C(Class_026E639C* self, u32 handler, u32 context)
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
