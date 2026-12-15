#include "paintsplash.h"

struct EntryTable0255B784 {
    u8 _pad0xC[0xC];
    be<u32> mArray;
};

struct DoneTarget0255B784 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct DoneHolder0255B784 {
    gptr<DoneTarget0255B784> mTarget;
};

PAINTSPLASH_OFFSET(EntryTable0255B784, mArray, 0xC);
PAINTSPLASH_OFFSET(DoneTarget0255B784, mField0x14, 0x14);

static u32 iterateEntries_0255B784(u32 paramA, u32 paramB, u32 paramC)
{
    PAINTSPLASH_FUNC(0x0255B784, u32, paramA, paramB, paramC);
    u32 index = 0;
    s32 found = (s32)gabi::call<u32>(0x02251B9C, gabi::at<EntryTable0255B784>(gabi::at<be<u32>>(0x100B5F0Cu)[0] + 0xC), 0, index);
    while (found != -1) {
        u32 array = gabi::at<EntryTable0255B784>(gabi::at<be<u32>>(0x100B5F0Cu)[0])->mArray;
        u32 entry = gabi::at<be<u32>>(array + ((((u32)found << 2) | ((u32)found >> 30)) & 0xFFFFFFFCu))[0];
        u32 entryWord = gabi::at<be<u32>>(entry + 4)[0];
        gabi::call<u32>(0x02261B4C, entryWord, paramA, paramB, paramC);
        ++index;
        found = (s32)gabi::call<u32>(0x02251B9C, gabi::at<EntryTable0255B784>(gabi::at<be<u32>>(0x100B5F0Cu)[0] + 0xC), 0, index);
    }
    DoneTarget0255B784* done = gabi::at<DoneHolder0255B784>(0x100B5F3Cu)->mTarget.get();
    u32 result = gabi::call<u32>(0x0211CF98, done);
    gabi::at<DoneTarget0255B784>(result)->mField0x14 = 1;
    return result;
}

VERIFY(0x0255B784, iterateEntries_0255B784);
