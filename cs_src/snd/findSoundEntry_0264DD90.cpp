#include "paintsplash.h"

static u32 findSoundEntry0264DD90(u32 self)
{
    PAINTSPLASH_FUNC(0x0264DD90, u32, self);
    Pair32 table = gabi::call<Pair32>(0x0264DD78, self);
    u32 base = table.r3,
        remaining = table.r4;
    if (!remaining) {
        return base;
    }
    u32 entry = base;
    while (true) {
        u32 left = self,
            right = gabi::load<u32>(entry);
        while (true) {
            u8 leftChar = gabi::load<u8>(left++),
               rightChar = gabi::load<u8>(right++);
            if (leftChar != rightChar) {
                break;
            }
            if (!leftChar) {
                return entry;
            }
        }
        remaining--,
        entry += 8u;
        if (!remaining) {
            return base;
        }
    }
}

VERIFY(0x0264DD90, findSoundEntry0264DD90);
