#include "paintsplash.h"

struct CounterHolder023C7A04 {
    u8 _pad0x0[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    u8 _pad0x14[0x8C];
    be<u32> mField0xA0;
    u8 _pad0xA4[0x8C];
    be<u32> mField0x130;
};

PAINTSPLASH_OFFSET(CounterHolder023C7A04, mField0x4, 0x4);
PAINTSPLASH_OFFSET(CounterHolder023C7A04, mField0x8, 0x8);
PAINTSPLASH_OFFSET(CounterHolder023C7A04, mField0xC, 0xC);
PAINTSPLASH_OFFSET(CounterHolder023C7A04, mField0x10, 0x10);
PAINTSPLASH_OFFSET(CounterHolder023C7A04, mField0xA0, 0xA0);
PAINTSPLASH_OFFSET(CounterHolder023C7A04, mField0x130, 0x130);

static void clearAndAdvanceCounter_023C7A04(CounterHolder023C7A04* self)
{
    PAINTSPLASH_FUNC(0x023C7A04, void, self);
    u32 field4;
    u32 field8;
    self->mField0x10.set(0), self->mField0xA0.set(0), self->mField0x130.set(0),
    field4 = self->mField0x4.get(), field8 = self->mField0x8.get(),
    self->mField0x8.set(field8 == field4 ? field4 + 0x500000u : field4), self->mField0xC.set(0);
}

VERIFY(0x023C7A04, clearAndAdvanceCounter_023C7A04);
