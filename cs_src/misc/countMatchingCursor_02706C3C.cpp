#include "paintsplash.h"

struct CursorNode02706C3C {
    u8 _pad0x4[0x4];
    be<u32> mStep0x4;
    u8 _pad0x10[0x10 - 0x8];
    be<u32> mTag0x10;
    be<u32> mAdvance0x14;
};

PAINTSPLASH_OFFSET(CursorNode02706C3C, mStep0x4, 0x4);
PAINTSPLASH_OFFSET(CursorNode02706C3C, mTag0x10, 0x10);
PAINTSPLASH_OFFSET(CursorNode02706C3C, mAdvance0x14, 0x14);

static u32 countMatchingCursor_02706C3C(void* self, CursorNode02706C3C* start)
{
    PAINTSPLASH_FUNC(0x02706C3C, u32, self, start);
    if (start == nullptr) {
        return 0;
    }
    u32 resolved = gabi::call<u32>(0x02706B08, start);
    if ((s32)resolved == 0) {
        return 0;
    }
    u32 cursor = gabi::ea(start) + start->mStep0x4;
    u32 count = 0;
    u32 entered = gabi::call<u32>(0x02706BAC, cursor);
    if ((s32)entered == 0) {
        return count;
    }
    for (;;) {
        CursorNode02706C3C* node = gabi::at<CursorNode02706C3C>(cursor);
        u32 tag = node->mTag0x10;
        if (tag == gabi::ea(self)) {
            count++;
        }
        u32 current = cursor;
        cursor = cursor + node->mStep0x4 + node->mAdvance0x14;
        if ((s32)tag == 1) {
            return count;
        }
        entered = gabi::call<u32>(0x02706BAC, current);
        if ((s32)entered == 0) {
            return count;
        }
    }
}

VERIFY(0x02706C3C, countMatchingCursor_02706C3C);
