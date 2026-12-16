#include "paintsplash.h"

struct Object02250F28 {
    be<u32> mEntries0x00;
    be<u32> mCount0x04;
};

PAINTSPLASH_OFFSET(Object02250F28, mEntries0x00, 0x00);
PAINTSPLASH_OFFSET(Object02250F28, mCount0x04, 0x04);

static void findMatchingEntry02250F28(Object02250F28* self, u32 text)
{
    PAINTSPLASH_FUNC(0x02250F28, void, self, text);
    u32 count = self->mCount0x04.get();
    if (count == 0u) return;
    u32 offset;
    u32 index;
    offset = 0u, index = 0u;
    for (;;) {
        u32 entry = gabi::load<u32>(self->mEntries0x00.get() + offset);
        u32 name = gabi::load<u32>(entry + 4u);
        if ((s32)name != 0) {
            u32 converted = gabi::call<u32>(0x0225BB58u, name);
            u32 firstPos;
            u32 secondPos;
            u8 first;
            u8 second;
            firstPos = converted - 1u, secondPos = text - 1u, first = 0u, second = 0u;
            for (;;) {
                firstPos += 1u, first = gabi::load<u8>(firstPos), secondPos += 1u, second = gabi::load<u8>(secondPos);
                if (first != second || first == 0u) break;
            }
            if (first == second) {
                u32 matched = gabi::load<u32>(self->mEntries0x00.get() + offset);
                gabi::call<void>(0x02250E90u, self, matched);
                return;
            }
            offset += 4u, count = self->mCount0x04.get(), index += 1u;
        } else {
            index += 1u, offset += 4u;
        }
        if (!(index < count)) return;
    }
}

VERIFY(0x02250F28, findMatchingEntry02250F28);
