#include "paintsplash.h"

struct SetEntry_02417D00 {
    u8 _pad0x4[0x4];
    be<u32> mBegin0x4;
    be<u32> mEnd0x8;
};

PAINTSPLASH_OFFSET(SetEntry_02417D00, mBegin0x4, 0x4);
PAINTSPLASH_OFFSET(SetEntry_02417D00, mEnd0x8, 0x8);

static u32 indexInStringSet_02417D00(u32 base, u32 index)
{
    PAINTSPLASH_FUNC(0x02417D00, u32, base, index);
    u32 entryAddress = base + (((index << 4) | (index >> 28)) & 0xFFFFFFF0u);
    SetEntry_02417D00* entry = gabi::at<SetEntry_02417D00>(entryAddress);
    u32 current = entry->mBegin0x4, end = entry->mEnd0x8;
    if (current != end) {
        for (;;) {
            u32 value = gabi::call<u32>(0x0233A9A8u, gabi::load<u32>(current));
            if (((value ^ 1u) & 0xFFu) != 0u) {
                break;
            }
            current += 4u;
            if (current == end) {
                break;
            }
        }
        end = entry->mEnd0x8;
    }
    u32 diff = current ^ end;
    u32 leading = diff != 0u ? (u32)__builtin_clz(diff) : 32u;
    return (((leading << 27) | (leading >> 5)) & 0x07FFFFFFu);
}

VERIFY(0x02417D00, indexInStringSet_02417D00);
