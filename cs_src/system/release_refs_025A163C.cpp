#include "paintsplash.h"

struct RefCounted025A163C {
    u8 _pad0x44[0x44];
    be<u32> mRefCount0x44;
};

struct RefArrayHolder025A163C {
    u8 _pad0x994[0x994];
    gptr<RefCounted025A163C> mRefs[16];
};

PAINTSPLASH_OFFSET(RefCounted025A163C, mRefCount0x44, 0x44);
PAINTSPLASH_OFFSET(RefArrayHolder025A163C, mRefs, 0x994);

static void releaseRefs025A163C(RefArrayHolder025A163C* self)
{
    PAINTSPLASH_FUNC(0x025A163C, void, self);
    for (int i = 0; i < 16; i++) {
        RefCounted025A163C* entry = self->mRefs[i];
        if (entry != nullptr) {
            entry->mRefCount0x44 -= 1u;
            entry = nullptr;
            self->mRefs[i] = entry;
        }
    }
}

VERIFY(0x025A163C, releaseRefs025A163C);
