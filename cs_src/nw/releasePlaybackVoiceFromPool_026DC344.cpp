#include "paintsplash.h"

struct PlaybackVoice026DC344;

struct HeapLink026DC344 {
    gptr<HeapLink026DC344> mNext;
    gptr<HeapLink026DC344> mPrevious;
};

struct PoolList026DC344 {
    be<u32> mCount;
    HeapLink026DC344 mRoot;
};

struct PlaybackVoicePool026DC344 {
    u8 _pad0x4[0x4];
    PoolList026DC344 mActive;
    PoolList026DC344 mFree;
};

struct PlaybackVoice026DC344 {
    u8 _pad0x4D0[0x4D0];
    HeapLink026DC344 mPoolLink;
};

struct Frame026DC344 {
    u8 _pad0x8[0x8];
    gptr<HeapLink026DC344> mPosition;
};

PAINTSPLASH_OFFSET(PlaybackVoicePool026DC344, mActive, 4);
PAINTSPLASH_OFFSET(PlaybackVoicePool026DC344, mFree, 0x10);
PAINTSPLASH_OFFSET(PoolList026DC344, mRoot, 4);
PAINTSPLASH_OFFSET(PlaybackVoice026DC344, mPoolLink, 0x4D0);
PAINTSPLASH_OFFSET(Frame026DC344, mPosition, 0x8);

static void releasePlaybackVoiceFromPool026DC344(PlaybackVoicePool026DC344* self, PlaybackVoice026DC344* voice)
{
    PAINTSPLASH_FUNC(0x026DC344, void, self, voice);
    gabi::call<void>(0x0269660C, &self->mActive, &voice->mPoolLink);
    gabi::FrameLocal<gptr<HeapLink026DC344>> position(offsetof(Frame026DC344, mPosition));
    *position = &self->mFree.mRoot;
    gabi::call<void>(0x026965E0, &self->mFree, position.get(), &voice->mPoolLink);
}

VERIFY(0x026DC344, releasePlaybackVoiceFromPool026DC344);
