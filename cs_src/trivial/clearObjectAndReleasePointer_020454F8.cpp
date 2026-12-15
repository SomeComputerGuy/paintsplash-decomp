#include "paintsplash.h"

struct ClearableObject020454F8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(ClearableObject020454F8, mField0x0, 0);
PAINTSPLASH_OFFSET(ClearableObject020454F8, mField0x4, 4);
PAINTSPLASH_OFFSET(ClearableObject020454F8, mField0x8, 8);
PAINTSPLASH_SIZE(ClearableObject020454F8, 0xC);

static void clearObjectAndReleasePointer_020454F8(ClearableObject020454F8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x020454F8, void, self, flags);
    if (self == nullptr) return;
    u32 pointer = self->mField0x0;
    if (pointer != 0u) {
        self->mField0x4 = 0u;
        if (pointer - gabi::ea(self) != sizeof(ClearableObject020454F8)) {
            u32 target = *gabi::at<be<u32>>(0x100B3338u & ~3u);
            gabi::call_ptr<void>(target, pointer);
        }
    }
    self->mField0x0 = 0u, self->mField0x8 = 0u;
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x020454F8, clearObjectAndReleasePointer_020454F8);
