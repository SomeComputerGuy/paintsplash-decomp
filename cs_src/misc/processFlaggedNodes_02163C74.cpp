#include "paintsplash.h"

struct FlaggedNode02163C74 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[0x10 - 8];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(FlaggedNode02163C74, mField0x10, 0x10);

static void processFlaggedNodes_02163C74(u32 base, u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x02163C74, void, base, first, second, third);
    u32 cursor = base;
    for (u32 count = 10; count != 0u; --count) {
        cursor += 0x28u;
        FlaggedNode02163C74* node = gabi::at<FlaggedNode02163C74>(cursor);
        u32 combined = (u32)node->mField0x0 | (u32)node->mField0x4;
        u32 leadingZeros = combined != 0u ? (u32)__builtin_clz(combined) : 32u;
        u32 rotated = ((leadingZeros << 27) | (leadingZeros >> 5)) & 0xFFu;
        u32 gate = (rotated ^ 1u) & 0xFFu;
        if (gate == 0u) {
            continue;
        }
        u32 target = node->mField0x10;
        if (target == 0u) {
            continue;
        }
        gabi::call<void>(0x021C7F14, target, first, second, third);
    }
}

VERIFY(0x02163C74, processFlaggedNodes_02163C74);
