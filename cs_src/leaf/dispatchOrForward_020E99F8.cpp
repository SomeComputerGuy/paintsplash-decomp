#include "paintsplash.h"

struct DispatchInner020E99F8 {
    be<u32> mFunc0x14;
};

struct DispatchOther020E99F8 {
    be<u32> mInner0x0;
};

struct DispatchSelf020E99F8 {
    u8 _pad0x2040[0x2040];
    be<u32> mFunc0x2040;
    be<u32> mArgument0x2044;
};

PAINTSPLASH_OFFSET(DispatchSelf020E99F8, mFunc0x2040, 0x2040);
PAINTSPLASH_OFFSET(DispatchSelf020E99F8, mArgument0x2044, 0x2044);
PAINTSPLASH_OFFSET(DispatchOther020E99F8, mInner0x0, 0);

static void dispatchOrForward_020E99F8(DispatchSelf020E99F8* self, DispatchOther020E99F8* other)
{
    PAINTSPLASH_FUNC(0x020E99F8, void, self, other);
    u32 func = self->mFunc0x2040;
    if (func != 0) {
        u32 argument = self->mArgument0x2044;
        gabi::tail_ptr<void>(func, self, other, argument);
        return;
    }
    if (other == nullptr) {
        return;
    }
    u32 inner = other->mInner0x0;
    u32 target = gabi::load<u32>(inner + 0x14u);
    gabi::tail_ptr<void>(target, other);
}

VERIFY(0x020E99F8, dispatchOrForward_020E99F8);
