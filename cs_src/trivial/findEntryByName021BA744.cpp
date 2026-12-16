#include "paintsplash.h"

struct Object021BA744 {
    u8 _pad0x18[0x18];
    be<u32> mEntry0x18;
};

PAINTSPLASH_OFFSET(Object021BA744, mEntry0x18, 0x18);

static u32 findEntryByName021BA744(Object021BA744* self, u32 nameArg)
{
    PAINTSPLASH_FUNC(0x021BA744, u32, self, nameArg);
    u32 index = 0u; u32 remaining = 0x1Bu; u32 entryBase = gabi::ea(&self->mEntry0x18);
    while (true) {
        u32 entry = gabi::load<u32>(entryBase + index * 4u);
        if ((s32)entry != 0) {
            u32 resolved = gabi::call<u32>(0x021348B0, entry);
            u32 entryString = gabi::call<u32>(0x021AE834, resolved);
            u32 nameCursor = nameArg - 1u; u32 stringCursor = entryString - 1u;
            while (true) {
                u8 nameByte = gabi::load<u8>(++nameCursor); u8 stringByte = gabi::load<u8>(++stringCursor);
                if (nameByte != stringByte) break;
                if (nameByte != 0u) continue;
                return index;
            }
        }
        remaining--;
        index++;
        if ((s32)remaining == 0) {
            index = 0u;
            break;
        }
    }
    return index;
}

VERIFY(0x021BA744, findEntryByName021BA744);
