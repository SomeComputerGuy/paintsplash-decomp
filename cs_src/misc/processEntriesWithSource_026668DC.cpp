#include "paintsplash.h"

struct EntrySource026668DC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct EntryOwner026668DC {
    u8 _pad0x356[0x356];
    be<u8> mField0x356;
    u8 _pad0x357[0x358 - 0x357];
    be<u32> mField0x358;
    be<u32> mField0x35C;
    be<u32> mField0x360;
};

PAINTSPLASH_OFFSET(EntryOwner026668DC, mField0x356, 0x356);
PAINTSPLASH_OFFSET(EntryOwner026668DC, mField0x358, 0x358);

static void processEntriesWithSource_026668DC(EntryOwner026668DC* self, EntrySource026668DC* source, u32 argument)
{
    PAINTSPLASH_FUNC(0x026668DC, void, self, source, argument);
    u32 mode = 1u;
    if (self->mField0x356 == 0u) {
        if (argument != 0u) {
            self->mField0x356 = 1u;
        }
        self->mField0x358 = source->mField0x0; self->mField0x35C = source->mField0x4; self->mField0x360 = source->mField0x8; mode = 0u;
    }
    u32 cursor = gabi::ea(self) + 0xCu;
    for (u32 i = 0; i < 40u; i++) {
        cursor += 4u;
        u32 entry = gabi::load<u32>(cursor);
        gabi::call<void>(0x0264083C, entry, source, &self->mField0x358, argument, mode);
    }
    self->mField0x358 = source->mField0x0; self->mField0x35C = source->mField0x4; self->mField0x360 = source->mField0x8;
}

VERIFY(0x026668DC, processEntriesWithSource_026668DC);
