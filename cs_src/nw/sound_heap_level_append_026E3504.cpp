#include "paintsplash.h"

struct SoundListNode026E3504 {
    gptr<SoundListNode026E3504> next;
    gptr<SoundListNode026E3504> previous;
};

struct SoundListIterator026E3504 {
    gptr<SoundListNode026E3504> node;
};

struct SoundHeapLevel026E3504 {
    u8 _pad0x8[0x8];
    be<u32> mCount;
    SoundListNode026E3504 mSentinel;
};

struct SoundHeapAllocation026E3504 {
    SoundListNode026E3504 link;
};

PAINTSPLASH_OFFSET(SoundHeapLevel026E3504, mCount, 0x8);
PAINTSPLASH_OFFSET(SoundHeapLevel026E3504, mSentinel, 0xC);

static void append_026E3504(SoundHeapLevel026E3504* self, SoundHeapAllocation026E3504* allocation)
{
    PAINTSPLASH_FUNC(0x026E3504, void, self, allocation);
    gabi::Local<SoundListIterator026E3504> end;
    end->node = &self->mSentinel;
    gabi::call<void>(0x026965E0, &self->mCount, end.get(), &allocation->link);
}

VERIFY(0x026E3504, append_026E3504);
