#include "paintsplash.h"

struct SearchEntry02251020 {
    u8 _pad0x4[0x4];
    be<s32> mKey0x4;
};

struct SearchEntries02251020 {
    be<u32> mEntries0x0;
    be<u32> mCount0x4;
};

PAINTSPLASH_OFFSET(SearchEntry02251020, mKey0x4, 0x4);
PAINTSPLASH_OFFSET(SearchEntries02251020, mEntries0x0, 0x0);
PAINTSPLASH_OFFSET(SearchEntries02251020, mCount0x4, 0x4);

static void searchEntries_02251020(SearchEntries02251020* self, u32 targetId)
{
    PAINTSPLASH_FUNC(0x02251020, void, self, targetId);
    if (targetId == 0) {
        return;
    }
    if (self->mCount0x4 == 0) {
        return;
    }
    be<u32>* entryPtr = gabi::at<be<u32>>(self->mEntries0x0);
    be<u32>* endPtr = entryPtr + self->mCount0x4;
    for (; entryPtr < endPtr; entryPtr++) {
        SearchEntry02251020* entry = gabi::at<SearchEntry02251020>(*entryPtr);
        s32 key = entry->mKey0x4;
        if (key != 0 && (u32)key == targetId) {
            gabi::tail_ptr<void>(0x02250E90, self, entry);
            return;
        }
    }
}

VERIFY(0x02251020, searchEntries_02251020);
