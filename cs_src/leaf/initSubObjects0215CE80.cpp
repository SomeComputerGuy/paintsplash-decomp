#include "paintsplash.h"

struct Object0215CE80 {
    u8 _pad0x9FC[0x9FC];
    be<f32> mField0x9FC;
    be<f32> mField0xA00;
    be<f32> mField0xA04;
};

PAINTSPLASH_OFFSET(Object0215CE80, mField0x9FC, 0x9FC);
PAINTSPLASH_OFFSET(Object0215CE80, mField0xA00, 0xA00);
PAINTSPLASH_OFFSET(Object0215CE80, mField0xA04, 0xA04);

static void initSubObjects0215CE80(Object0215CE80* self)
{
    PAINTSPLASH_FUNC(0x0215CE80, void, self);
    gabi::call<void>(0x02152760u, self);
    for (u32 i = 0; i < 6u; ++i) gabi::call<void>(0x02746684u, gabi::ea(self) + 0x6F8u + i * 0x80u, gabi::load<u32>(0x100B3B60u + i * 4u)); f32 first = gabi::load<f32>(0x1001B534u); f32 second = gabi::load<f32>(0x1001B538u);
    self->mField0xA00 = first; self->mField0xA04 = second; self->mField0x9FC = first;
}

VERIFY(0x0215CE80, initSubObjects0215CE80);
