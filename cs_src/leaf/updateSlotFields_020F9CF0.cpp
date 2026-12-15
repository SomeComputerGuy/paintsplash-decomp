#include "paintsplash.h"

struct SlotSource020F9CF0 {
    be<u32> mField0x0;
};

struct SlotTarget020F9CF0 {
    be<u32> mField0x0;
};

struct SlotParams020F9CF0 {
    u8 _pad0xC0[0xC0];
    be<u32> mField0xC0;
    be<u32> mField0xC4;
};

PAINTSPLASH_OFFSET(SlotParams020F9CF0, mField0xC4, 0xC4);

PAINTSPLASH_OPAQUE(SlotOwner020F9CF0);

static void updateSlotFields_020F9CF0(u32 unused, SlotSource020F9CF0* source, SlotTarget020F9CF0* target, SlotParams020F9CF0* params, SlotOwner020F9CF0* owner)
{
    PAINTSPLASH_FUNC(0x020F9CF0, void, unused, source, target, params, owner);
    if (target->mField0x0 != 0 && params->mField0xC4 != 0)
        gabi::call<void>(0x020E8494, owner, target->mField0x0.get(), params->mField0xC4.get());
    u32 value = source->mField0x0;
    target->mField0x0 = value;
    if (value != 0 && params->mField0xC0 != 0)
        gabi::call<void>(0x020E8494, owner, target->mField0x0.get(), params->mField0xC0.get());
}

VERIFY(0x020F9CF0, updateSlotFields_020F9CF0);
