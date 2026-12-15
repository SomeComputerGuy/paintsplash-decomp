#include "paintsplash.h"

struct Object0215EC58 {
    u8 _pad0x9FC[0x9FC];
    be<f32> mField0x9FC;
    be<f32> mField0xA00;
    be<f32> mField0xA04;
};

PAINTSPLASH_OFFSET(Object0215EC58, mField0x9FC, 0x9FC);
PAINTSPLASH_OFFSET(Object0215EC58, mField0xA00, 0xA00);
PAINTSPLASH_OFFSET(Object0215EC58, mField0xA04, 0xA04);

static void initSubObjects0215EC58(Object0215EC58* self)
{
    PAINTSPLASH_FUNC(0x0215EC58, void, self);
    gabi::call<void>(0x02152760u, self);
    for (u32 i = 0; i < 6u; ++i) gabi::call<void>(0x02746684u, gabi::ea(self) + 0x6F8u + i * 0x80u, gabi::load<u32>(0x100B3B90u + i * 4u)); f32 first = gabi::load<f32>(0x1001B8DCu); f32 second = gabi::load<f32>(0x1001B8E0u);
    self->mField0xA00 = first; self->mField0xA04 = second; self->mField0x9FC = first;
}

VERIFY(0x0215EC58, initSubObjects0215EC58);
