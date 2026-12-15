#include "paintsplash.h"

struct SoftwareVoice026E63D4 {
    u8 _pad0x08[0x08];
    gptr<void> mOwner;
    u8 _pad0x1F4[0x1F4 - 0x0C];
    be<u32> mPriority;
};

struct SoftwareVoiceManager026E63D4 {
    be<u32> mActiveCount;
    u8 _pad0x08[0x08 - 0x04];
    gptr<void> mActiveLink;
    be<u32> mFreeCount;
    u8 _pad0x14[0x14 - 0x10];
    gptr<void> mFreeLink;
};

PAINTSPLASH_OFFSET(SoftwareVoice026E63D4, mOwner, 0x08);
PAINTSPLASH_OFFSET(SoftwareVoice026E63D4, mPriority, 0x1F4);
PAINTSPLASH_OFFSET(SoftwareVoiceManager026E63D4, mActiveCount, 0x00);
PAINTSPLASH_OFFSET(SoftwareVoiceManager026E63D4, mActiveLink, 0x08);
PAINTSPLASH_OFFSET(SoftwareVoiceManager026E63D4, mFreeCount, 0x0C);
PAINTSPLASH_OFFSET(SoftwareVoiceManager026E63D4, mFreeLink, 0x14);

static SoftwareVoice026E63D4* takeFree_026E63D4(SoftwareVoiceManager026E63D4* self, u32 priority, u32 callback, u32 context)
{
    void* link = self->mFreeLink.get();
    gabi::Local<gptr<void>> selected;
    *selected = link;
    gabi::call<void>(0x02696688, reinterpret_cast<u8*>(self) + 0x0C, selected.get());
    SoftwareVoice026E63D4* voice = gabi::at<SoftwareVoice026E63D4>(gabi::ea(link) - 0x204u);
    gabi::call<void>(0x026E639C, voice, callback, context);
    voice->mPriority = priority;
    voice->mOwner = self;
    gabi::call<void>(0x026E6280, self, voice);
    return voice;
}

static SoftwareVoice026E63D4* acquire_026E63D4(SoftwareVoiceManager026E63D4* self, u32 priority, u32 callback, u32 context)
{
    PAINTSPLASH_FUNC(0x026E63D4, SoftwareVoice026E63D4*, self, priority, callback, context);
    if ((u32)self->mFreeCount) return takeFree_026E63D4(self, priority, callback, context);
    if (!(u32)self->mActiveCount) return nullptr;
    void* link = self->mActiveLink.get();
    SoftwareVoice026E63D4* voice = gabi::at<SoftwareVoice026E63D4>(gabi::ea(link) - 0x204u);
    if (priority < (u32)voice->mPriority) return nullptr;
    gabi::call<void>(0x026DC26C, voice);
    return takeFree_026E63D4(self, priority, callback, context);
}

VERIFY(0x026E63D4, acquire_026E63D4);
