#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023370DC);

static void destroyObject0225490C_023370DC(Object023370DC* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x023370DC, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0225490C, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x023370DC, destroyObject0225490C_023370DC);
