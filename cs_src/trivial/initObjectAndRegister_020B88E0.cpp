#include "paintsplash.h"

struct Object020B88E0 {
    be<u16> mWord0x0;
    u8 _pad0x8[0x6];
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object020B88E0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object020B88E0, mField0xC, 0xC);

struct Argument020B88E0 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Argument020B88E0, mField0x4, 0x4);

struct Pair020B88E0 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_SIZE(Pair020B88E0, 8);

static const u32 kFrameOffset020B88E0 = 8;

static void initObjectAndRegister_020B88E0(Object020B88E0* self, u32 argument, Argument020B88E0* other)
{
    PAINTSPLASH_FUNC(0x020B88E0, void, self, argument, other);
    gabi::call<void>(0x020B79FC, self, other);
    self->mWord0x0 = 0x0101u;
    gabi::FrameLocal<Pair020B88E0> local(kFrameOffset020B88E0);
    gabi::call<void>(0x020D55B8, self->mField0xC.get(), other->mField0x4.get(), local.get(), &local->mSecond);
    u32 gate = self->mField0x8;
    if (!gate) return;
    gabi::call<void>(0x02034E50, gate, self->mField0xC.get(), argument, local->mFirst.get(), local->mSecond.get(), 0u);
}

VERIFY(0x020B88E0, initObjectAndRegister_020B88E0);
