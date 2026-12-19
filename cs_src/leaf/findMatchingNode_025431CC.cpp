#include "paintsplash.h"
#include "g_globals.h"

struct Node025431CC {
    u8 _pad0x74[0x74];
    be<u32> mField0x74;
};

struct Entry025431CC {
    u8 _pad0x138[0x138];
    be<u32> mField0x138;
    be<u32> mField0x13C;
    be<u32> mName0x140;
};

struct Inner025431CC {
    u8 _pad0x24[0x24];
    be<u32> mFn0x24;
};

struct FlagObj025431CC {
    u8 _pad0x14[0x14];
    be<u32> mWord0x14;
};

PAINTSPLASH_OFFSET(Node025431CC, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Entry025431CC, mField0x138, 0x138);
PAINTSPLASH_OFFSET(Entry025431CC, mName0x140, 0x140);
PAINTSPLASH_OFFSET(Inner025431CC, mFn0x24, 0x24);
PAINTSPLASH_OFFSET(FlagObj025431CC, mWord0x14, 0x14);

static bool stringsEqual025431CC(u32 first, u32 second)
{
    u32 a = first - 1u;
    u32 b = second - 1u;
    u32 ca = 0;
    u32 cb = 0;
    for (;;) {
        a += 1u;
        ca = gabi::load<u8>(a);
        b += 1u;
        cb = gabi::load<u8>(b);
        if (ca != cb) break;
        if (ca == 0) break;
    }
    return (s32)(ca - cb) == 0;
}

static u32 findMatchingNode_025431CC(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x025431CC, u32, first, second, third);
    u32 firstResult = gabi::call<u32>(0x0228554C, first);
    u32 nodeAddr = gabi::call<u32>(0x02286814, firstResult, third);
    u32 flagAddr = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlagObj025431CC>(flagAddr)->mWord0x14 = 1;
    while ((s32)nodeAddr != 0) {
        u32 entryAddr = gabi::at<Node025431CC>(nodeAddr)->mField0x74;
        if ((s32)entryAddr != 0) {
            Entry025431CC* entry = gabi::at<Entry025431CC>(entryAddr);
            u32 nameAddr = entry->mName0x140;
            if ((s32)nameAddr != 0) {
                u32 fn = gabi::at<Inner025431CC>(entry->mField0x138)->mFn0x24;
                u32 calledResult = gabi::call_ptr<u32>(fn, entryAddr);
                u32 firstName = gabi::call<u32>(0x0211E564, first);
                if (stringsEqual025431CC(firstName, nameAddr)) {
                    u32 secondName = gabi::call<u32>(0x0211E564, second);
                    if (stringsEqual025431CC(secondName, calledResult)) return 1;
                }
            }
        }
        nodeAddr = gabi::call<u32>(0x02286860, firstResult, nodeAddr);
    }
    return 0;
}

VERIFY(0x025431CC, findMatchingNode_025431CC);
