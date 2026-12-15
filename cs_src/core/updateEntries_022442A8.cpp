#include "paintsplash.h"

struct Entry022442A8 {
    u8 _pad0xB0[0xB0];
    be<u8> mField0xB0;
    u8 _pad0xBC[0xBC - 0xB1];
    be<u32> mField0xBC;
    u8 _pad0xC8[0xC8 - 0xC0];
    be<u32> mField0xC8;
    be<u32> mField0xCC;
};

struct Object022442A8 {
    u8 _pad0xD08[0xD08];
    be<s32> mEntryCount;
};

PAINTSPLASH_OFFSET(Entry022442A8, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(Entry022442A8, mField0xBC, 0xBC);
PAINTSPLASH_OFFSET(Entry022442A8, mField0xC8, 0xC8);
PAINTSPLASH_OFFSET(Entry022442A8, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(Object022442A8, mEntryCount, 0xD08);

static void updateEntries_022442A8(Object022442A8* self)
{
    PAINTSPLASH_FUNC(0x022442A8, void, self);
    if (self->mEntryCount < 0) {
        return;
    }
    for (s32 i = 0;; ++i) {
        Entry022442A8* entry = gabi::at<Entry022442A8>(gabi::ea(self) + 8u + static_cast<u32>(i) * 0xD0u);
        if (entry->mField0xB0 == 0) {
            s32 counter = static_cast<s32>(entry->mField0xCC);
            if (counter != 0) {
                entry->mField0xCC = static_cast<u32>(counter - 1);
            }
        } else {
            (entry->mField0xC8 = entry->mField0xBC, entry->mField0xCC = 0xFF);
        }
        if (i + 1 > self->mEntryCount) {
            break;
        }
    }
}

VERIFY(0x022442A8, updateEntries_022442A8);
