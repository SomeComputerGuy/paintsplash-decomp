#include "paintsplash.h"

struct Words16_02262920 {
    be<u32> mWord[16];
};

struct InnerEntry02262920 {
    be<u32> mField0x0;
};

struct Linked02262920 {
    u8 _pad0xB8[0xB8];
    be<u32> mField0xB8;
};

static void collectEntries02262920_02262920(u32 selfAddr, f32 savedValue)
{
    PAINTSPLASH_FUNC(0x02262920, void, selfAddr, savedValue);
    u32 objectAddr = gabi::call<u32>(0x02271240, selfAddr + 0x67Cu);
    gabi::FrameLocal<Words16_02262920> local(8);
    gabi::call<void>(0x02745FEC, local.get(), 0x10u, 4u, 0x02269B80u);
    if ((s32)objectAddr != 0) {
        u32 remaining = 16;
        u32 index = 0;
        u32 slotAddr = gabi::ea(local.get());
        do {
            u32 found = gabi::call<u32>(0x021C7648, objectAddr, index);
            if ((s32)found != 0) {
                u32 innerAddr = gabi::at<InnerEntry02262920>(found)->mField0x0;
                if (innerAddr != 0 && (s32)gabi::at<Linked02262920>(innerAddr)->mField0xB8 == 1) {
                    *gabi::at<be<u32>>(slotAddr) = innerAddr;
                }
            }
            remaining--;
            index++;
            slotAddr += 4;
        } while ((s32)remaining != 0);
    }
    u32 secondRemaining = sizeof(local->mWord) / sizeof(local->mWord[0]), secondSlotAddr = gabi::ea(local.get()) - 4;
    do {
        secondSlotAddr += 4;
        u32 entry = gabi::load<u32>(secondSlotAddr);
        if (entry != 0) {
            gabi::call<void>(0x0239B684, entry, savedValue);
        }
        secondRemaining--;
    } while ((s32)secondRemaining != 0);
}

VERIFY(0x02262920, collectEntries02262920_02262920);
