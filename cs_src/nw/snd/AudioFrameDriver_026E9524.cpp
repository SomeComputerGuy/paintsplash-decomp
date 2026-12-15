#include "paintsplash.h"

struct SoundListNode026E9524 {
    be<u32> mPrevious;
    be<u32> mNext;
};

struct SoundListIterator026E9524 {
    gptr<SoundListNode026E9524> mNode;
    u8 _pad0x4[0x4];
};

struct AudioFrameDriver026E9524 {
    u8 _pad0x964[0x964];
    be<u32> mCount;
    SoundListNode026E9524 mRoot;
};

PAINTSPLASH_OFFSET(AudioFrameDriver026E9524, mCount, 0x964);
PAINTSPLASH_OFFSET(AudioFrameDriver026E9524, mRoot, 0x968);
PAINTSPLASH_SIZE(SoundListIterator026E9524, 0x8);

static void* addListener_026E9524(AudioFrameDriver026E9524* self, void* listener)
{
    PAINTSPLASH_FUNC(0x026E9524, void*, self, listener);
    gabi::Local<SoundListIterator026E9524> position;
    position->mNode = &self->mRoot;
    return gabi::call<void*>(0x026965E0, &self->mCount, position.get(), listener);
}

VERIFY(0x026E9524, addListener_026E9524);
