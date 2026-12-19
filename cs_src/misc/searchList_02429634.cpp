#include "paintsplash.h"
#include "Class_02429824.h"

struct SearchItem02429634 {
    u8 _pad0x0[0x120];
    be<u32> mField0x120;
};

PAINTSPLASH_OFFSET(SearchItem02429634, mField0x120, 0x120);

static SearchItem02429634* searchList_02429634(Class_02429824* self, u32 mode, SearchItem02429634* exclude)
{
    PAINTSPLASH_FUNC(0x02429634, SearchItem02429634*, self, mode, exclude);
    if (mode == 0) {
        u32 cursor = self->field_0x4, end = self->field_0x8;
        while (cursor != end) {
            u32 item = *gabi::at<be<u32>>(cursor);
            if (gabi::call<u32>(0x02425C20, item) == 0 && (u32)gabi::at<SearchItem02429634>(item)->mField0x120 == 0 && item != gabi::ea(exclude)) break;
            cursor += 4;
        }
        return cursor == end ? nullptr : gabi::at<SearchItem02429634>(*gabi::at<be<u32>>(cursor));
    }
    if (mode == 1) {
        u32 cursor = self->field_0x24, end = self->field_0x28;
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
