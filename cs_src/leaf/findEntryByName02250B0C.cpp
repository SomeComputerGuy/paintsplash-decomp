#include "paintsplash.h"

struct Entry02250B0C {
    u8 _padName[0];
    be<u32> mName;
};

struct List02250B0C {
    be<u32> mEntries;
    be<u32> mCount;
};

struct Result02250B0C {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};

struct Frame02250B0C {
    u8 _pad0x18[0x18];
    Result02250B0C mResult;
};

PAINTSPLASH_OFFSET(Frame02250B0C, mResult, 0x18);

PAINTSPLASH_OFFSET(List02250B0C, mEntries, 0);
PAINTSPLASH_OFFSET(List02250B0C, mCount, 4);
PAINTSPLASH_OFFSET(Result02250B0C, mWord0xC, 0xC);
PAINTSPLASH_OFFSET(Entry02250B0C, mName, 0);

static void findEntryByName02250B0C(Result02250B0C* out, List02250B0C* list, u32 needle)
{
    PAINTSPLASH_FUNC(0x02250B0C, void, out, list, needle);
    gabi::NativeFrame<0x40u> frame;
    u32 index = 0, count = list->mCount;
    if (index < count) {
        for (;;) {
            u32 entryAddr = gabi::load<u32>(list->mEntries + index * 4u);
            u32 nameAddr = gabi::at<Entry02250B0C>(entryAddr)->mName;
            if ((s32)nameAddr != 0) {
                u32 checkedAddr = gabi::call<u32>(0x0225BB58, nameAddr);
                u32 a = checkedAddr - 1u, b = needle - 1u, ca = 0, cb = 0;
                for (;;) {
                    a += 1u, ca = gabi::load<u8>(a), b += 1u, cb = gabi::load<u8>(b);
                    if (ca != cb || ca == 0) break;
                }
                if ((s32)(ca - cb) == 0) {
                    Result02250B0C* result = gabi::at<Result02250B0C>(gabi::call<u32>(0x0226D550, gabi::at<Result02250B0C>(frame + offsetof(Frame02250B0C, mResult)), nameAddr = gabi::at<Entry02250B0C>(entryAddr)->mName));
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

VERIFY(0x02250B0C, findEntryByName02250B0C);
