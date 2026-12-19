#include "paintsplash.h"
#include "Class_0222B6CC.h"

struct Entry0222B6CC {
    u8 _pad0xDC[0xDC];
    be<u32> mStoredValue;
};

PAINTSPLASH_OFFSET(Entry0222B6CC, mStoredValue, 0xDC);

static void storeValueInEntries_0222B6CC(Class_0222B6CC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0222B6CC, void, self, value);
    u32 count = self->field_0x18;
    if (count == 0u) return;
    u32 entriesEa = gabi::ea(self) + 0x1Cu;
    for (u32 i = 0u;; i++) {
        u32 entryEa = gabi::load<u32>(entriesEa + i * 4u);
        if (entryEa != 0u) {
            gabi::at<Entry0222B6CC>(entryEa)->mStoredValue = value;
            count = self->field_0x18;
        }
        if (!(i + 1u < count)) break;
    }
}

VERIFY(0x0222B6CC, storeValueInEntries_0222B6CC);
