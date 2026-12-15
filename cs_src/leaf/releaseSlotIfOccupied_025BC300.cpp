#include "paintsplash.h"

struct Inner025BC300 {
    u8 _pad0x64[0x64];
    be<u32> mFunc0x64;
};

PAINTSPLASH_OFFSET(Inner025BC300, mFunc0x64, 0x64);

static void releaseSlotIfOccupied_025BC300(u32 base, u32 index)
{
    PAINTSPLASH_FUNC(0x025BC300, void, base, index);
    u32 entry = base + index * 0x28u;
    u32 occupied = gabi::load<u32>(entry + 0x230u) | gabi::load<u32>(entry + 0x234u); u32 slot = entry + 0x228u;
    if ((s32)occupied == 0) return;
    u32 found = gabi::call<u32>(0x02414A40, slot + 8u);
    if ((s32)found == 0) return;
    u32 foundAgain = gabi::call<u32>(0x02414A40, slot + 8u);
    Inner025BC300* inner = gabi::at<Inner025BC300>(gabi::load<u32>(foundAgain + 0xCu));
    gabi::call_ptr<void>(inner->mFunc0x64, foundAgain); gabi::store<u32>(slot + 8u, 0u); gabi::store<u32>(slot + 0xCu, 0u);
}

VERIFY(0x025BC300, releaseSlotIfOccupied_025BC300);
