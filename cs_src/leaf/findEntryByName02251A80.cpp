#include "paintsplash.h"

struct Entry02251A80 {
    u8 _padName[4];
    be<u32> mName;
};

struct List02251A80 {
    be<u32> mEntries;
    be<u32> mCount;
};

struct Result02251A80 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};

struct Frame02251A80 {
    u8 _pad0x18[0x18];
    Result02251A80 mResult;
};

PAINTSPLASH_OFFSET(Frame02251A80, mResult, 0x18);

PAINTSPLASH_OFFSET(List02251A80, mEntries, 0);
PAINTSPLASH_OFFSET(List02251A80, mCount, 4);
PAINTSPLASH_OFFSET(Result02251A80, mWord0xC, 0xC);
PAINTSPLASH_OFFSET(Entry02251A80, mName, 4);

static void findEntryByName02251A80(Result02251A80* out, List02251A80* list, u32 needle)
{
    PAINTSPLASH_FUNC(0x02251A80, void, out, list, needle);
    gabi::NativeFrame<0x40u> frame;
    u32 index = 0, count = list->mCount;
    if (index < count) {
        for (;;) {
            u32 entryAddr = gabi::load<u32>(list->mEntries + index * 4u);
            u32 nameAddr = gabi::at<Entry02251A80>(entryAddr)->mName;
            if ((s32)nameAddr != 0) {
                u32 checkedAddr = gabi::call<u32>(0x0225BB58, nameAddr);
                u32 a = checkedAddr - 1u, b = needle - 1u, ca = 0, cb = 0;
                for (;;) {
                    a += 1u, ca = gabi::load<u8>(a), b += 1u, cb = gabi::load<u8>(b);
                    if (ca != cb || ca == 0) break;
                }
                if ((s32)(ca - cb) == 0) {
                    Result02251A80* result = gabi::at<Result02251A80>(gabi::call<u32>(0x0226D550, gabi::at<Result02251A80>(frame + offsetof(Frame02251A80, mResult)), nameAddr = gabi::at<Entry02251A80>(entryAddr)->mName));
                    out->mWord0x0 = result->mWord0x0, out->mWord0x4 = result->mWord0x4, out->mWord0x8 = result->mWord0x8, out->mWord0xC = result->mWord0xC;
                    return;
                }
                count = list->mCount, index += 1u;
            } else {
                index += 1u;
            }
            if (!(index < count)) break;
        }
    }
    out->mWord0x0 = 0, out->mWord0x4 = 0, out->mWord0x8 = 0, out->mWord0xC = 0;
}

VERIFY(0x02251A80, findEntryByName02251A80);
