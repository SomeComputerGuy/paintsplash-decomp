#include "paintsplash.h"

struct IndirectTable022E35D4 {
    u8 _pad0x124[0x124];
    be<u32> mField0x124;
};

struct SlotObject022E35D4 {
    u8 _pad0x974[0x974];
    gptr<IndirectTable022E35D4> mField0x974;
};

PAINTSPLASH_OFFSET(IndirectTable022E35D4, mField0x124, 0x124);
PAINTSPLASH_OFFSET(SlotObject022E35D4, mField0x974, 0x974);

struct SlotAnchor022E35D4 {
    u8 _pad0x8[8];
    be<u32> mValue;
};

struct Slot022E35D4 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(SlotAnchor022E35D4, mValue, 8);

static void dispatchThroughSlot_022E35D4(u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x022E35D4, void, unused, value);
    gabi::FrameLocal<Slot022E35D4> slot(offsetof(SlotAnchor022E35D4, mValue));
    slot->mValue.set(value);
    gabi::call<void>(0x022EE248, slot.a, 4u);
    if (gabi::call<u32>(0x022EAE10, slot->mValue.get()) == 0) {
        return;
    }
    u32 object = slot->mValue.get();
    u32 func = gabi::load<u32>(gabi::load<u32>(object + 0x974u) + 0x124u);
    gabi::call_ptr<void>(func, gabi::at<SlotObject022E35D4>(object), 0u);
}

VERIFY(0x022E35D4, dispatchThroughSlot_022E35D4);
