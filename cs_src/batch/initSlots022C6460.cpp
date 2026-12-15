#include "paintsplash.h"

struct Slots022C6460 {
    u8 _pad0x64[0x64];
    be<u32> mSlot0x64;
    be<u32> mSlot0x68;
    be<u32> mSlot0x6C;
    u8 _pad0x70[4];
    be<u32> mSlot0x74;
    be<u32> mSlot0x78;
};

PAINTSPLASH_OFFSET(Slots022C6460, mSlot0x64, 0x64);
PAINTSPLASH_OFFSET(Slots022C6460, mSlot0x74, 0x74);
PAINTSPLASH_OFFSET(Slots022C6460, mSlot0x78, 0x78);

static void initSlot022C6460(be<u32>& slot, u32 value)
{
    if (slot == 0) {
        u32 created = gabi::call<u32>(0x02413DAC, 4u);
        if (created != 0) {
            *gabi::at<be<u32>>(created) = value;
        }
        slot = created;
    }
}

static void initSlots022C6460(Slots022C6460* self)
{
    PAINTSPLASH_FUNC(0x022C6460, void, self);
    initSlot022C6460(self->mSlot0x64, 0x100315A8u);
    initSlot022C6460(self->mSlot0x68, 0x10031640u);
    initSlot022C6460(self->mSlot0x6C, 0x100316D8u);
    initSlot022C6460(self->mSlot0x74, 0x10031778u);
    initSlot022C6460(self->mSlot0x78, 0x10031810u);
}

VERIFY(0x022C6460, initSlots022C6460);
