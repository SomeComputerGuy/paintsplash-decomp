#include "paintsplash.h"

struct EntriesObj02616870 {
    u8 _pad0x0[0x38];
    be<u32> mBegin0x38;
    be<u32> mEnd0x3C;
};

PAINTSPLASH_OFFSET(EntriesObj02616870, mBegin0x38, 0x38);
PAINTSPLASH_OFFSET(EntriesObj02616870, mEnd0x3C, 0x3C);

static void visitObjectEntries_02616870(EntriesObj02616870* obj)
{
    PAINTSPLASH_FUNC(0x02616870, void, obj);
    u32 cursor = obj->mBegin0x38.get(), end = obj->mEnd0x3C.get();
    while (cursor != end) {
        gabi::call<void>(0x02377884, gabi::load<u32>(cursor));
        cursor += 4u;
    }
}

VERIFY(0x02616870, visitObjectEntries_02616870);
