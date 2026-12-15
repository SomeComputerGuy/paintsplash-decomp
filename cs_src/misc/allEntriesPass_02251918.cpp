#include "paintsplash.h"

struct Entry02251918 {
    be<u32> mField0x0;
    be<u32> mId0x4;
};

struct Holder02251918 {
    gptr<gptr<Entry02251918>> mEntries0x0;
    be<u32> mCount0x4;
};

PAINTSPLASH_OFFSET(Holder02251918, mEntries0x0, 0x0);
PAINTSPLASH_OFFSET(Holder02251918, mCount0x4, 0x4);

static u32 allEntriesPass_02251918(Holder02251918* self)
{
    PAINTSPLASH_FUNC(0x02251918, u32, self);
    u32 selfAddr = gabi::ea(self);
    u32 result = 1;
    u32 count = self->mCount0x4;
    if (count == 0) return result;
    u32 index = 0, off = 0;
    for (;;) {
        u32 entry = gabi::load<u32>(gabi::load<u32>(selfAddr) + off);
        u32 id = gabi::load<u32>(entry + 4u);
        if (id != 0) {
            u32 kind = gabi::call<u32>(0x02268A14, id);
            if (kind == 2u) {
                u32 reloadedId = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(selfAddr) + off) + 4u);
                u32 subObject = gabi::load<u32>(reloadedId + 0x974u);
                u32 function = gabi::load<u32>(subObject + 0x21Cu);
                u32 callResult = gabi::call_ptr<u32>(function, reloadedId);
                if (callResult == 0) result = 0;
            }
            count = self->mCount0x4;
        }
        ++index;
        off += 4u;
        if (!(index < count)) break;
    }
    return result;
}

VERIFY(0x02251918, allEntriesPass_02251918);
