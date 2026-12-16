#include "paintsplash.h"

struct GuardedguardedCleanup_02743974 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(GuardedguardedCleanup_02743974, mField0xC, 0xC);

static void guardedCleanup_02743974(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02743974, void, self, arg4);
    gabi::cpu->r[11] = gabi::cpu->r[1];
    u32 obj = gabi::call<u32>(0x0274E910);
    if (obj != 0) {
        s32 field0xC;
        gabi::at<GuardedguardedCleanup_02743974>(obj)->mField0x4 = gabi::cpu->r[2] + 0xFFFF8724u, field0xC = (s32)gabi::at<GuardedguardedCleanup_02743974>(obj)->mField0xC.get();
        if (field0xC < 0)
            gabi::call<void>(0x024140A0, gabi::at<GuardedguardedCleanup_02743974>(obj)->mField0x8.get());
        else if (field0xC > 0)
            gabi::call<void>(0x0274A108, gabi::at<GuardedguardedCleanup_02743974>(obj)->mField0x8.get());
        if ((arg4 & 1u) != 0)
            gabi::call<void>(0x0241406C, obj);
    }
    gabi::tail_ptr<void>(0x0274E968);
}

VERIFY(0x02743974, guardedCleanup_02743974);
