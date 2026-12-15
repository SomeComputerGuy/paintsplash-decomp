#include "paintsplash.h"

struct ByteState02416558 {
    u8 _pad0x1F5[0x1F5];
    be<u8> mField0x1F5;
};

PAINTSPLASH_OFFSET(ByteState02416558, mField0x1F5, 0x1F5);

static void storeByteAndCall_02416558(ByteState02416558* self, u32 value, s32 flag)
{
    PAINTSPLASH_FUNC(0x02416558, void, self, value, flag);
    self->mField0x1F5 = (u8)value; if (flag == 0) return; u32 selector = (value == 0) ? 0x10044034u : 0x10044018u; f32 factor = gabi::load<f32>(0x10043ED0u); u32 global = gabi::load<u32>(0x10092A74u);
    gabi::tail_ptr<void>(0x02633A30u, gabi::ea(self) + 0xF8u, 0x10044028u, 0x10044010u, selector, global, 0u, 0u, 0xFFFFFFFFu, factor);
}

VERIFY(0x02416558, storeByteAndCall_02416558);
