#include "paintsplash.h"
#include "Class_023454B4.h"

struct Entry02345FC0 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

static Pair32 findTableEntry02345FC0(Class_023454B4* self)
{
    PAINTSPLASH_FUNC(0x02345FC0, Pair32, self);
    u32 count = gabi::call<u32>(0x02345F10u, self);
    u32 offset = (count << 3) & 0xFFFFFFF8u;
    for (;;) {
        count--;
        offset -= 8u;
        if ((s32)count < 0) break;
        s32 found = gabi::call<s32>(0x02345F80u, self, count);
        if (found < 0) {
            Entry02345FC0* entry = gabi::at<Entry02345FC0>(self->mTable0x0C + offset);
            return Pair32{entry->mFirst0x0, entry->mSecond0x4};
        }
    }
    return Pair32{0u, 0u};
}

VERIFY(0x02345FC0, findTableEntry02345FC0);
