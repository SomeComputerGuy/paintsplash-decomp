#include "paintsplash.h"

struct SlotHolder0214E6A0 {
    u8 _pad0xC[0xC];
    be<u32> mTable0xC;
    u8 _pad0x24[0x14];
    be<u32> mTable0x24;
};

struct Self0214E6A0 {
    u8 _pad0x9[0x9];
    be<u8> mFlag0x9;
    u8 _pad0x18[0xE];
    be<u32> mSlots0x18[0x200];
    u8 _padAfterSlots[0x78];
    be<u32> mField0x890;
};

PAINTSPLASH_OFFSET(Self0214E6A0, mFlag0x9, 0x9);
PAINTSPLASH_OFFSET(Self0214E6A0, mSlots0x18, 0x18);
PAINTSPLASH_OFFSET(Self0214E6A0, mField0x890, 0x890);
PAINTSPLASH_OFFSET(SlotHolder0214E6A0, mTable0xC, 0xC);
PAINTSPLASH_OFFSET(SlotHolder0214E6A0, mTable0x24, 0x24);

static void resetSlotArray_0214E6A0(Self0214E6A0* self)
{
    PAINTSPLASH_FUNC(0x0214E6A0, void, self);
    if ((u32)self->mFlag0x9 == 0u) return;
    if ((u32)self->mField0x890 != 0u) {
        gabi::call<void>(0x02374598, (u32)self->mField0x890);
        self->mField0x890 = 0u;
    }
    u32 slots = gabi::ea(self) + 0x18u;
    for (u32 index = 0u; index < 0x800u; index += 4u) {
        u32 slot = gabi::load<u32>(slots + index);
        if (slot != 0u) {
            u32* holder = gabi::call<u32*>(0x02135090, slot);
            SlotHolder0214E6A0* table = gabi::at<SlotHolder0214E6A0>(gabi::load<u32>(gabi::ea(holder) + 4u));
            gabi::call_ptr<void>((u32)table->mTable0x24, holder);
            u32 again = gabi::load<u32>(slots + index);
            if (again != 0u) {
                SlotHolder0214E6A0* table2 = gabi::at<SlotHolder0214E6A0>(gabi::load<u32>(again + 4u));
                gabi::call_ptr<void>((u32)table2->mTable0xC, gabi::at<u32>(again), 3u);
            }
            gabi::store<u32>(slots + index, 0u);
        }
    }
    gabi::call<void>(0x0214E678, self);
    gabi::call<void>(0x02130294, gabi::at<u8>(gabi::ea(self) + 8u));
}

VERIFY(0x0214E6A0, resetSlotArray_0214E6A0);
