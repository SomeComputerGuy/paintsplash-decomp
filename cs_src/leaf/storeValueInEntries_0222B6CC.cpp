#include "paintsplash.h"

struct Entry0222B6CC {
    u8 _pad0xDC[0xDC];
    be<u32> mStoredValue;
};

struct Holder0222B6CC {
    u8 _pad0x18[0x18];
    be<u32> mCount;
};

PAINTSPLASH_OFFSET(Entry0222B6CC, mStoredValue, 0xDC);
PAINTSPLASH_OFFSET(Holder0222B6CC, mCount, 0x18);

static void storeValueInEntries_0222B6CC(Holder0222B6CC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0222B6CC, void, self, value);
    u32 count = self->mCount;
    if (count == 0u) return;
    u32 entriesEa = gabi::ea(self) + 0x1Cu;
    for (u32 i = 0u;; i++) {
        u32 entryEa = gabi::load<u32>(entriesEa + i * 4u);
        if (entryEa != 0u) {
            gabi::at<Entry0222B6CC>(entryEa)->mStoredValue = value;
            count = self->mCount;
        }
        if (!(i + 1u < count)) break;
    }
}

VERIFY(0x0222B6CC, storeValueInEntries_0222B6CC);
