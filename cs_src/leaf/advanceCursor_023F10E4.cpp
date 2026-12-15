#include "paintsplash.h"

struct Cursor023F10E4 {
    be<u32> mBase;
    u8 _pad0x4[4];
    be<u32> mIndex;
};

static u32 advanceCursor023F10E4(u8* self)
{
    PAINTSPLASH_FUNC(0x023F10E4, u32, self);
    Cursor023F10E4* cursor = gabi::at<Cursor023F10E4>(gabi::ea(self) + 0x612C0u);
    u32 entry = cursor->mBase + cursor->mIndex * 0x71Cu;
    cursor->mIndex = cursor->mIndex + 1u;
    if (entry != 0) {
        gabi::call<void>(0x023EC9FC, entry, gabi::ea(self) + 0x613E0u);
    }
    return entry;
}

VERIFY(0x023F10E4, advanceCursor023F10E4);
