#include "paintsplash.h"
#include "Class_02730D9C.h"

struct Entry02730D9C {
    be<s32> mField0x00;
    be<s32> mField0x04;
    be<u32> mField0x08;
};

PAINTSPLASH_SIZE(Entry02730D9C, 12);

static void initEntry_02730D9C(Class_02730D9C* self)
{
    PAINTSPLASH_FUNC(0x02730D9C, void, self);
    Entry02730D9C* entry = gabi::at<Entry02730D9C>(gabi::ea(self) + 0x64u + (u32)self->field_0x61 * 12u);
    entry->mField0x00 = -1; entry->mField0x04 = -1; entry->mField0x08 = 0; self->field_0x60 = 0;
}

VERIFY(0x02730D9C, initEntry_02730D9C);
