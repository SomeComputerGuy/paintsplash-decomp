#include "paintsplash.h"

struct Object0216B074 {
    u8 _pad0x18[0x18];
    be<u32> mEntries0x18[256];
    u8 _pad0x418[0x50];
    be<u32> mField0x468;
};

PAINTSPLASH_OFFSET(Object0216B074, mEntries0x18, 0x18);
PAINTSPLASH_OFFSET(Object0216B074, mField0x468, 0x468);

static void storeIndexPlusOneOfLastNonzeroEntry_0216B074(Object0216B074* self)
{
    PAINTSPLASH_FUNC(0x0216B074, void, self);
    for (s32 index = 255; index >= 0; index--) {
        if (self->mEntries0x18[index] != 0) {
            self->mField0x468 = (u32)(index + 1);
            return;
        }
    }
}

VERIFY(0x0216B074, storeIndexPlusOneOfLastNonzeroEntry_0216B074);
