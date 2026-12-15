#include "paintsplash.h"

struct Slot0217B6B4 {
    u8 _pad0x44[0x44];
    gfn mSlot0x44;
};

struct Object0217B6B4 {
    u8 _pad0x4[0x4];
    gptr<Slot0217B6B4> mSlotHolder0x4;
};

PAINTSPLASH_OFFSET(Slot0217B6B4, mSlot0x44, 0x44);
PAINTSPLASH_OFFSET(Object0217B6B4, mSlotHolder0x4, 0x4);

static void dispatchSlotAndInitSubobjects_0217B6B4(Object0217B6B4* self)
{
    PAINTSPLASH_FUNC(0x0217B6B4, void, self);
    gabi::call<void>(0x021302F0, self);
    gabi::call_ptr<void>(self->mSlotHolder0x4->mSlot0x44.get(), self);
    gabi::call<void>(0x0217B0F0, gabi::ea(self) + 0x18u);
    gabi::call<void>(0x0217B134, gabi::ea(self) + 0x18u, 0u, 0u, 0u, 5u);
}

VERIFY(0x0217B6B4, dispatchSlotAndInitSubobjects_0217B6B4);
