#include "paintsplash.h"

struct Owner021F0B74 {
    u8 _pad0x18[0x18];
    be<s32> mCount0x18;
};

PAINTSPLASH_OFFSET(Owner021F0B74, mCount0x18, 0x18);

static bool stringsEqual021F0B74(u32 a, u32 b)
{
    u32 i = 0;
    for (;;) {
        u8 ca = gabi::load<u8>(a + i);
        u8 cb = gabi::load<u8>(b + i);
        i += 1u;
        if (ca != cb) return false;
        if (ca == 0u) return true;
    }
}

static u32 containsEntry021F0B74(Owner021F0B74* self, const char* name)
{
    PAINTSPLASH_FUNC(0x021F0B74, u32, self, name);
    u32 nameAddr;
    s32 count;
    gptr<const char>* entries = (nameAddr = gabi::ea(name), count = self->mCount0x18, gabi::at<gptr<const char>>(gabi::ea(self) + 0x1Cu));
    for (s32 i = 0; i < count; i++) {
        if (stringsEqual021F0B74(gabi::ea(entries[i].get()), nameAddr)) return 1u;
    }
    return 0u;
}

VERIFY(0x021F0B74, containsEntry021F0B74);
