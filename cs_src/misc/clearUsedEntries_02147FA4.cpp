#include "paintsplash.h"
#include "Class_02148054.h"

struct EntryPair02147FA4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct EntryQuad02147FA4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static void clearUsedEntries_02147FA4(Class_02148054* self)
{
    PAINTSPLASH_FUNC(0x02147FA4, void, self);
    if (self->field_0x1 == 0u) {
        return;
    }
    for (u32 i = 0; i < 9u; i++) {
        u32 entryAddress = gabi::ea(self) + 0x2F0u + i * 0x10u;
        EntryPair02147FA4* entry = gabi::at<EntryPair02147FA4>(entryAddress);
        if ((entry->mField0x0 | entry->mField0x4) == 0u) {
            continue;
        }
        u32 resolved = gabi::call<u32>(0x02414A40, entryAddress);
        if (resolved == 0u) {
            continue;
        }
        gabi::Local<EntryQuad02147FA4> quad;
        quad->mField0x0 = entry->mField0x0; quad->mField0x4 = entry->mField0x4; quad->mField0x8 = 0u; quad->mField0xC = 0u;
        gabi::call<void>(0x0214ED60, (u32)self->field_0x1E4, quad.get()); entry->mField0x0 = 0u; entry->mField0x4 = 0u;
    }
    gabi::call<void>(0x02130294, self);
}

VERIFY(0x02147FA4, clearUsedEntries_02147FA4);
