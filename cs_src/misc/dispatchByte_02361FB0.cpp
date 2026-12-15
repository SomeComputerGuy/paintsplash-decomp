#include "paintsplash.h"

struct DispatchHead02361FB0 {
    u8 _pad0x4[4];
    be<u32> mBase02361FB0;
};

PAINTSPLASH_OFFSET(DispatchHead02361FB0, mBase02361FB0, 4);

static u32 dispatchByte02361FB0(DispatchHead02361FB0* self)
{
    PAINTSPLASH_FUNC(0x02361FB0, u32, self);
    u32 selfAddr = gabi::ea(self); u32 base = self->mBase02361FB0.get();
    if ((s32)base == 0) {
        return selfAddr;
    }
    s32 sign = (s16)gabi::load<u16>(selfAddr + 0xAu); s32 delta = (s16)gabi::load<u16>(selfAddr + 8u);
    u32 arg = gabi::load<u8>(selfAddr + 0x10u); u32 shifted = base + (u32)delta;
    if (sign < 0) {
        u32 fn = gabi::load<u32>(selfAddr + 0xCu);
        return gabi::tail_ptr<u32>(fn, shifted, arg);
    }
    if (sign > 0) {
        s32 offset = (s16)gabi::load<u16>(selfAddr + 0xEu);
        u32 node = gabi::load<u32>(shifted + (u32)offset);
        node += ((u32)sign << 3) & 0xFFFFFFF8u;
        u32 fn = gabi::load<u32>(node + 4u);
        return gabi::tail_ptr<u32>(fn, shifted, arg);
    }
    return selfAddr;
}

VERIFY(0x02361FB0, dispatchByte02361FB0);
