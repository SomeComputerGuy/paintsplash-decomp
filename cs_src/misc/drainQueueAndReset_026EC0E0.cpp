#include "paintsplash.h"

struct QueueOwner026EC0E0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x1C[0x1C - 0x18];
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<f32> mField0x28;
    be<f32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u8> mField0x38;
};

PAINTSPLASH_OFFSET(QueueOwner026EC0E0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(QueueOwner026EC0E0, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(QueueOwner026EC0E0, mField0x24, 0x24);
PAINTSPLASH_OFFSET(QueueOwner026EC0E0, mField0x34, 0x34);
PAINTSPLASH_OFFSET(QueueOwner026EC0E0, mField0x38, 0x38);

static u32 drainQueueAndReset_026EC0E0(QueueOwner026EC0E0* self)
{
    PAINTSPLASH_FUNC(0x026EC0E0, u32, self);
    if (self->mField0x38 == 0) {
        return 0u;
    }
    self->mField0x24 = 0x20u; self->mField0x2C = gabi::load<f32>(0x100AB88Cu); self->mField0x20 = 0x10187838u; self->mField0x30 = 0xFFFFFFFFu; self->mField0x28 = gabi::load<f32>(0x100AB894u);
    if (self->mField0x14 != 0) {
        do {
            gabi::call<void>(0x0269660C, gabi::ea(self) + 0x14u, self->mField0x1C.get());
        } while (self->mField0x14 != 0);
    }
    gabi::call<void>(0x026D290C, gabi::ea(self) + 8u);
    self->mField0x34 = 0u; self->mField0x38 = 0u;
    return 1u;
}

VERIFY(0x026EC0E0, drainQueueAndReset_026EC0E0);
