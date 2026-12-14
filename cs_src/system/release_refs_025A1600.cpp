#include "paintsplash.h"

struct RefCounted025A1600 {
    u8 _pad0x44[0x44];
    be<u32> mRefCount0x44;
};

struct RefArrayHolder025A1600 {
    u8 _pad0x954[0x954];
    gptr<RefCounted025A1600> mRefs[16];
};

PAINTSPLASH_OFFSET(RefCounted025A1600, mRefCount0x44, 0x44);
PAINTSPLASH_OFFSET(RefArrayHolder025A1600, mRefs, 0x954);

static void releaseRefs025A1600(RefArrayHolder025A1600* self)
{
    PAINTSPLASH_FUNC(0x025A1600, void, self);
    for (int i = 0; i < 16; i++) {
        RefCounted025A1600* entry = self->mRefs[i];
        if (entry != nullptr) {
            entry->mRefCount0x44 -= 1u;
            entry = nullptr;
            self->mRefs[i] = entry;
        }
    }
}

VERIFY(0x025A1600, releaseRefs025A1600);
