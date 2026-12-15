#include "paintsplash.h"

struct SoundHeap026E2DE4 {
    gptr<void> mAllocator;
};

PAINTSPLASH_OFFSET(SoundHeap026E2DE4, mAllocator, 0x0);

static u32 pushLevel_026E2DE4(SoundHeap026E2DE4* self)
{
    PAINTSPLASH_FUNC(0x026E2DE4, u32, self);
    void* storage = gabi::call<void*>(0x0274EC0C, self->mAllocator.get(), 0x18, 4);
    if (!storage) return 0;
    gabi::call<void>(0xC00045C8, storage, 0, 0x18);
    void* level = storage;
    if (storage) level = gabi::call<void*>(0x026E2D28, storage);
    gabi::Local<gptr<void>> cursor;
    *cursor = gabi::at<void>(gabi::ea(self) + 0x8);
    gabi::call<void>(0x026965E0, gabi::at<void>(gabi::ea(self) + 0x4), cursor.get(), level);
    return 1;
}

VERIFY(0x026E2DE4, pushLevel_026E2DE4);
