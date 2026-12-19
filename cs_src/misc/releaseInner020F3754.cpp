#include "paintsplash.h"
#include "Class_020F3754.h"
#include "g_globals.h"

struct Inner020F3754 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Inner020F3754, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Inner020F3754, mField0x8, 0x8);

static void releaseInner020F3754(Class_020F3754* self)
{
    PAINTSPLASH_FUNC(0x020F3754, void, self);
    Inner020F3754* inner = gabi::at<Inner020F3754>(self->mInner0x0);
    if (inner != nullptr) {
        gabi::call<void>(0x020F36C4, self, (u32)inner->mField0x4);
        gabi::call<void>(0x020F36C4, self, (u32)inner->mField0x8);
        gabi::call_ptr<void>(g_100B3338.get(), inner), self->mCount0x24 -= 1;
    }
    self->mInner0x0 = 0;
}

VERIFY(0x020F3754, releaseInner020F3754);
