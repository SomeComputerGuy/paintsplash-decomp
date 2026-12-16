#include "paintsplash.h"

struct Object02146868 {
    u8 _pad0x1F8[0x1F8];
    be<u32> mField0x1F8;
    be<u32> mField0x1FC;
    u8 _pad0x298[0x98];
    be<u32> mField0x298;
    be<u32> mField0x29C;
    u8 _pad0x2B8[0x18];
    be<u32> mField0x2B8;
};

PAINTSPLASH_OFFSET(Object02146868, mField0x1F8, 0x1F8);
PAINTSPLASH_OFFSET(Object02146868, mField0x1FC, 0x1FC);
PAINTSPLASH_OFFSET(Object02146868, mField0x298, 0x298);
PAINTSPLASH_OFFSET(Object02146868, mField0x29C, 0x29C);
PAINTSPLASH_OFFSET(Object02146868, mField0x2B8, 0x2B8);

static void refreshLinkedPair_02146868(Object02146868* self)
{
    PAINTSPLASH_FUNC(0x02146868, void, self);
    if ((self->mField0x1F8.get() | self->mField0x1FC.get()) == 0) {
        self->mField0x2B8 = 0xFFFFFFFFu, self->mField0x298 = 0u, self->mField0x29C = 0u;
        return;
    }
    u32 linked = gabi::ea(self) + 0x1F8u;
    u32 result = gabi::call<u32>(0x02414A40, linked);
    if (!result) {
        self->mField0x2B8 = 0xFFFFFFFFu, self->mField0x298 = 0u, self->mField0x29C = 0u;
        return;
    }
    result = gabi::call<u32>(0x02414A40, linked);
    result = gabi::call<u32>(0x02134AD0, result);
    gabi::call<void>(0x021647F4, result);
}

VERIFY(0x02146868, refreshLinkedPair_02146868);
