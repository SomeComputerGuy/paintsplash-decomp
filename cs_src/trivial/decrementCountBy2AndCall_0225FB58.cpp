#include "paintsplash.h"

struct Object0225FB58 {
    u8 _pad0x970[0x970];
    be<s32> mCount0x970;
};

PAINTSPLASH_OFFSET(Object0225FB58, mCount0x970, 0x970);

static void decrementCountBy2AndCall_0225FB58(Object0225FB58* self)
{
    PAINTSPLASH_FUNC(0x0225FB58, void, self);
    if (self->mCount0x970 <= 0) return;
    self->mCount0x970 -= 2;
    gabi::call<void>(0x0225C970, self);
}

VERIFY(0x0225FB58, decrementCountBy2AndCall_0225FB58);
