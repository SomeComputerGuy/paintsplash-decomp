#include "paintsplash.h"

struct Object027447E4 {
    be<u32> mInner;
};

PAINTSPLASH_OFFSET(Object027447E4, mInner, 0);

static void release027447E4(Object027447E4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x027447E4, void, self, flags);
    u32 result = gabi::call<u32>(0x0274E908u, self);
    if ((s32)result == 0) { gabi::call<void>(0x0274E960u); return; }
    u32 inner = gabi::load<u32>(result);
    if (inner != 0u) {
        gabi::call<void>(0x0273F7F8u, 0u);
        u32 count = gabi::load<u32>(inner);
        if ((s32)count != 0 && count != 0xFFFFFFFFu) {
            count -= 1u;
            gabi::store<u32>(inner, count);
        }
        gabi::call<void>(0x0273F814u, 0u);
        if ((s32)count == 0) {
            u32 func = gabi::load<u32>(gabi::load<u32>(inner + 4u) + 0xCu);
            gabi::call_ptr<void>(func, inner, 3u);
        }
    }
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406Cu, result);
    }
    gabi::call<void>(0x0274E960u);
}

VERIFY(0x027447E4, release027447E4);
