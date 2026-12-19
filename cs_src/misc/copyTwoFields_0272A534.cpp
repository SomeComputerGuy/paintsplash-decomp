#include "paintsplash.h"
#include "Class_0272A534.h"

struct PairSource_0272A534 {
    u8 _pad8[8];
    be<u32> second;
    u8 _pad0xC[0x1C - 0xC];
    be<u32> first;
};

PAINTSPLASH_OFFSET(PairSource_0272A534, second, 8);
PAINTSPLASH_OFFSET(PairSource_0272A534, first, 0x1C);

static u32 copyTwoFields_0272A534(Class_0272A534* dest, PairSource_0272A534* src)
{
    PAINTSPLASH_FUNC(0x0272A534, u32, dest, src);
    if (src == nullptr) {
        return 0xFF676984u;
    }
    dest->field_0x0 = src->first;
    dest->field_0x4 = src->second;
    return 0;
}

VERIFY(0x0272A534, copyTwoFields_0272A534);
