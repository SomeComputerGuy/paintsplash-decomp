#include "paintsplash.h"

static constexpr u32 kEntryShift02445A38 = 4;

struct Obj02445A38 {
    u8 _pad0x90[0x90];
    be<u32> mBegin0x90;
    be<u32> mEnd0x94;
};

struct Entry02445A38 {
    be<u32> mField0x0;
    be<u32> mCursor0x4;
    be<u32> mEnd0x8;
};

PAINTSPLASH_OFFSET(Obj02445A38, mBegin0x90, 0x90);
PAINTSPLASH_OFFSET(Obj02445A38, mEnd0x94, 0x94);
PAINTSPLASH_OFFSET(Entry02445A38, mCursor0x4, 0x4);
PAINTSPLASH_OFFSET(Entry02445A38, mEnd0x8, 0x8);

static u32 findMismatch02445A38_02445A38(Obj02445A38* self)
{
    PAINTSPLASH_FUNC(0x02445A38, u32, self);
    u32 begin = self->mBegin0x90.get(), result;
    if (!begin || !((s32)(self->mEnd0x94.get() - begin) >> kEntryShift02445A38)) {
        result = 1;
    } else {
        u32 cursor = gabi::at<Entry02445A38>(begin)->mCursor0x4.get(), end = gabi::at<Entry02445A38>(begin)->mEnd0x8.get();
        while (cursor != end) {
            u32 value = gabi::call<u32>(0x0233A9A8, gabi::load<u32>(cursor));
            if (((value ^ 1u) & 0xFFu) != 0) break;
            else cursor += 4;
        }
        u32 diff = end ^ cursor, leadingZeros = diff != 0 ? (u32)__builtin_clz(diff) : 32;
        result = (leadingZeros << 27 | leadingZeros >> 5) & 0x07FFFFFFu;
    }
    return result;
}

VERIFY(0x02445A38, findMismatch02445A38_02445A38);
