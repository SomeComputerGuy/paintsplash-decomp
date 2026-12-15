#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023C9F14);

static void initializeFields_023C9F14(Object023C9F14* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023C9F14, void, self, flags);
    if (!self) return;
    gabi::call<void>(0x023C9CF0, self);
    gabi::call<void>(0x0274616C, gabi::at<u8>(gabi::ea(self) + 0x20u), 0x80u, 4u, 0x023CA41Cu, 0u, 0u);
    gabi::call<void>(0x0274616C, self, 8u, 4u, 0x023CA3B4u, 0u, 0u);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023C9F14, initializeFields_023C9F14);
