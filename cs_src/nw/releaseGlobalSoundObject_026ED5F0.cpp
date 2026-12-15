#include "paintsplash.h"

struct GlobalSoundObject026ED5F0 {
    be<u32> mPointer;
    be<u32> mRefCount;
};

static void releaseGlobalSoundObject_026ED5F0()
{
    PAINTSPLASH_FUNC(0x026ED5F0, void);
    GlobalSoundObject026ED5F0* object = gabi::at<GlobalSoundObject026ED5F0>(gabi::load<u32>(0x1018784Cu));
    if (object->mRefCount != 0) {
        object->mRefCount = (u32)object->mRefCount - 1u; object = gabi::at<GlobalSoundObject026ED5F0>(gabi::load<u32>(0x1018784Cu));
        if (object->mRefCount != 0) return;
    }
    gabi::call<void>(0xC0004570u, (u32)object->mPointer, 3u);
}

VERIFY(0x026ED5F0, releaseGlobalSoundObject_026ED5F0);
