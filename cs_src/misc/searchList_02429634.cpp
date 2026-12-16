#include "paintsplash.h"

struct SearchItem02429634 {
    u8 _pad0x0[0x120];
    be<u32> mField0x120;
};

struct SearchList02429634 {
    u8 _pad0x0[4];
    be<u32> mBegin0x4;
    be<u32> mEnd0x8;
    u8 _pad0xC[0x18];
    be<u32> mBegin0x24;
    be<u32> mEnd0x28;
};

PAINTSPLASH_OFFSET(SearchList02429634, mBegin0x4, 4);
PAINTSPLASH_OFFSET(SearchList02429634, mEnd0x8, 8);
PAINTSPLASH_OFFSET(SearchList02429634, mBegin0x24, 0x24);
PAINTSPLASH_OFFSET(SearchList02429634, mEnd0x28, 0x28);
PAINTSPLASH_OFFSET(SearchItem02429634, mField0x120, 0x120);

static SearchItem02429634* searchList_02429634(SearchList02429634* self, u32 mode, SearchItem02429634* exclude)
{
    PAINTSPLASH_FUNC(0x02429634, SearchItem02429634*, self, mode, exclude);
    if (mode == 0) {
        u32 cursor = self->mBegin0x4, end = self->mEnd0x8;
        while (cursor != end) {
            u32 item = *gabi::at<be<u32>>(cursor);
            if (gabi::call<u32>(0x02425C20, item) == 0 && (u32)gabi::at<SearchItem02429634>(item)->mField0x120 == 0 && item != gabi::ea(exclude)) break;
            cursor += 4;
        }
        return cursor == end ? nullptr : gabi::at<SearchItem02429634>(*gabi::at<be<u32>>(cursor));
    }
    if (mode == 1) {
        u32 cursor = self->mBegin0x24, end = self->mEnd0x28;
        while (cursor != end) {
            u32 item = *gabi::at<be<u32>>(cursor);
            if (gabi::call<u32>(0x02425C20, item) == 0 && (u32)gabi::at<SearchItem02429634>(item)->mField0x120 == 1 && item != gabi::ea(exclude)) break;
            cursor += 4;
        }
        return cursor == end ? nullptr : gabi::at<SearchItem02429634>(*gabi::at<be<u32>>(cursor));
    }
    return nullptr;
}

VERIFY(0x02429634, searchList_02429634);
