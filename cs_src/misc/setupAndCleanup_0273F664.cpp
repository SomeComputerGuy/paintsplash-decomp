#include "paintsplash.h"

struct CleanupObject0273F664 {
    be<u32> mField0x0;
    u8 _pad0x4[0x20 - 4];
    be<u32> mField0x20;
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(CleanupObject0273F664, mField0x20, 0x20);
PAINTSPLASH_OFFSET(CleanupObject0273F664, mField0x24, 0x24);

static u32 setupAndCleanup_0273F664(u32 self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0273F664, u32, self, flags);
    gabi::cpu->r[11] = gabi::cpu->r[1];
    u32 result = gabi::call<u32>(0x0274E910);
    CleanupObject0273F664* object = gabi::at<CleanupObject0273F664>(result);
    if (object != nullptr) {
        u32 first = (object->mField0x24 = gabi::cpu->r[2] - 0x7B58u, (u32)object->mField0x0);
        bool skipCleanup = (first, false);
        if (first != 0u) {
            u32 byteAddress = first + 0x100CF7E4u;
            u8 byte = (u8)*gabi::at<be<u8>>(byteAddress);
            u8 decremented = (u8)(byte - 1u);
            gabi::at<be<u8>>(byteAddress)[0] = decremented;
            skipCleanup = decremented != 0u;
        }
        if (!skipCleanup) {
            gabi::call<void>(0x0273F5FC, object);
            result = gabi::call<u32>(0x0273F2A4, (u32)object->mField0x20, 3u);
        }
        if ((flags & 1u) != 0u) {
            result = gabi::call<u32>(0x0241406C, object);
        }
    }
    gabi::cpu->r[11] = gabi::cpu->r[1] + 0x18u;
    u32 toc = gabi::cpu->r[11];
    u32 diff = toc - (gabi::cpu->r[1] + 0x18u);
    return gabi::tail_ptr<u32>(0x0274E968, result - diff);
}

VERIFY(0x0273F664, setupAndCleanup_0273F664);
