#include "paintsplash.h"

struct Slot022BFB3C {
    u8 _pad0x180[0x180];
    be<u32> mField0x180;
};

struct Obj022BFB3C {
    u8 _pad0x4[0x4];
    be<u32> mSlot0x4;
    be<u32> mSlot0x8;
    be<u32> mSlot0xC;
    be<u32> mSlot0x10;
    be<u32> mSlot0x14;
    be<u32> mSlot0x18;
    be<u32> mSlot0x1C;
    be<u32> mSlot0x20;
};

PAINTSPLASH_OFFSET(Slot022BFB3C, mField0x180, 0x180);
PAINTSPLASH_OFFSET(Obj022BFB3C, mSlot0x4, 0x4);
PAINTSPLASH_OFFSET(Obj022BFB3C, mSlot0x20, 0x20);

static void clearSlotFlags022BFB3C(Obj022BFB3C* self)
{
    PAINTSPLASH_FUNC(0x022BFB3C, void, self);
    gabi::at<Slot022BFB3C>(self->mSlot0x4.get())->mField0x180 = 0, gabi::call<void>(0x023854BC, gabi::load<u32>(0x100B5EC8u), self->mSlot0x4.get());
    gabi::call<void>(0x02385428, gabi::load<u32>(0x100B5EC8u), self->mSlot0x8.get());
    gabi::at<Slot022BFB3C>(self->mSlot0xC.get())->mField0x180 = 0, gabi::call<void>(0x023854BC, gabi::load<u32>(0x100B5EC8u), self->mSlot0xC.get());
    gabi::call<void>(0x02385428, gabi::load<u32>(0x100B5EC8u), self->mSlot0x10.get());
    gabi::at<Slot022BFB3C>(self->mSlot0x14.get())->mField0x180 = 0, gabi::call<void>(0x023854BC, gabi::load<u32>(0x100B5EC8u), self->mSlot0x14.get());
    gabi::call<void>(0x02385428, gabi::load<u32>(0x100B5EC8u), self->mSlot0x18.get());
    gabi::at<Slot022BFB3C>(self->mSlot0x1C.get())->mField0x180 = 0, gabi::call<void>(0x023854BC, gabi::load<u32>(0x100B5EC8u), self->mSlot0x1C.get());
    gabi::call<void>(0x02385428, gabi::load<u32>(0x100B5EC8u), self->mSlot0x20.get());
}

VERIFY(0x022BFB3C, clearSlotFlags022BFB3C);
