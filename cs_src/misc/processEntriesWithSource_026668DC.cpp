#include "paintsplash.h"
#include "Class_02665EF8.h"

struct EntrySource026668DC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

static void processEntriesWithSource_026668DC(Class_02665EF8* self, EntrySource026668DC* source, u32 argument)
{
    PAINTSPLASH_FUNC(0x026668DC, void, self, source, argument);
    u32 mode = 1u;
    if (self->field_0x356 == 0u) {
        if (argument != 0u) {
            self->field_0x356 = 1u;
        }
        self->field_0x358 = source->mField0x0; self->field_0x35C = source->mField0x4; self->field_0x360 = source->mField0x8; mode = 0u;
    }
    u32 cursor = gabi::ea(self) + 0xCu;
    for (u32 i = 0; i < 40u; i++) {
        cursor += 4u;
        u32 entry = gabi::load<u32>(cursor);
        gabi::call<void>(0x0264083C, entry, source, &self->field_0x358, argument, mode);
    }
    self->field_0x358 = source->mField0x0; self->field_0x35C = source->mField0x4; self->field_0x360 = source->mField0x8;
}

VERIFY(0x026668DC, processEntriesWithSource_026668DC);
