#include "paintsplash.h"
#include "Class_0226E704.h"

struct Entry0226E704 {
    u8 _pad0x8AC[0x8AC];
    be<u32> mField0x8AC;
};

PAINTSPLASH_OFFSET(Entry0226E704, mField0x8AC, 0x8AC);

static void destroyEntries0226E704(Class_0226E704* self)
{
    PAINTSPLASH_FUNC(0x0226E704, void, self);
    for (u32 index = 0; index < 32u; index++) {
        u32 base = self->field_0x0.get();
        u32 value = gabi::at<Entry0226E704>(base + index * 4u)->mField0x8AC.get();
        if (value != 0u) gabi::call<void>(0x0226D374, value);
    }
}

VERIFY(0x0226E704, destroyEntries0226E704);
