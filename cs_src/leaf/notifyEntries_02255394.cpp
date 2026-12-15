#include "paintsplash.h"

struct Inner02255394 {
    u8 _pad0x0[0xC];
    be<u32> mFunc0xC;
};

struct Entry02255394 {
    u8 _pad0x0[0x14];
    be<u32> mInner0x14;
};

struct List02255394 {
    be<u32> mEntries[5];
};

PAINTSPLASH_OFFSET(Inner02255394, mFunc0xC, 0xC);
PAINTSPLASH_OFFSET(Entry02255394, mInner0x14, 0x14);
PAINTSPLASH_OFFSET(List02255394, mEntries, 0x0);

static void notifyEntries02255394(List02255394* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02255394, void, self, flag);
    if (self == nullptr) {
        return;
    }
    for (u32 index = 0; index < 5; ++index) {
        u32 entryAddress = self->mEntries[index];
        if (entryAddress != 0) {
            u32 function = gabi::at<Inner02255394>(gabi::at<Entry02255394>(entryAddress)->mInner0x14)->mFunc0xC;
            gabi::call_ptr<void>(function, gabi::at<Entry02255394>(entryAddress), 3u);
        }
    }
    if ((flag & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02255394, notifyEntries02255394);
