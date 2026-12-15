#include "paintsplash.h"

struct IndexedEntries021C1E4C {
    u8 _pad0x1E0[0x1E0];
    be<u32> mField0x1E0;
    u8 _pad0x3048[0x3048 - 0x1E4];
    be<u32> mField0x3048;
};

struct EntryPair021C1E4C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct EntryQuad021C1E4C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct EntryHolder021C1E4C {
    u8 _pad0x98[0x98];
    be<u32> mField0x98;
};

PAINTSPLASH_OFFSET(IndexedEntries021C1E4C, mField0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(IndexedEntries021C1E4C, mField0x3048, 0x3048);
PAINTSPLASH_OFFSET(EntryHolder021C1E4C, mField0x98, 0x98);

static void clearIndexedEntries_021C1E4C(IndexedEntries021C1E4C* self)
{
    PAINTSPLASH_FUNC(0x021C1E4C, void, self);
    u32 cursor = gabi::ea(self) + 0x2D38u;
    for (u32 index = 0; index < 13u; index++) {
        cursor += 0x38u;
        EntryPair021C1E4C* entry = gabi::at<EntryPair021C1E4C>(cursor);
        if ((entry->mField0x0 | entry->mField0x4) != 0u) {
            u32 resolved = gabi::call<u32>(0x02414A40, cursor);
            if (resolved != 0u) {
                gabi::Local<EntryQuad021C1E4C> quad;
                quad->mField0x0 = entry->mField0x0; quad->mField0x4 = entry->mField0x4; quad->mField0x8 = 0u; quad->mField0xC = 0u; u32 holder = gabi::at<EntryHolder021C1E4C>(self->mField0x1E0)->mField0x98;
                gabi::call<void>(0x0214ED60, holder, quad.get()); entry->mField0x0 = 0u; entry->mField0x4 = 0u;
                if (index == self->mField0x3048 - 1u) {
                    self->mField0x3048 = index;
                }
            }
        }
    }
}

VERIFY(0x021C1E4C, clearIndexedEntries_021C1E4C);
