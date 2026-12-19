#include "paintsplash.h"
#include "g_globals.h"

struct TripleEntry022ABA50 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct FilledEntries022ABA50 {
    u8 _pad0xC[0xC];
    TripleEntry022ABA50 mEntries[32];
    be<u32> mField0x18C;
    be<u32> mField0x190;
};

PAINTSPLASH_SIZE(TripleEntry022ABA50, 12);
PAINTSPLASH_OFFSET(FilledEntries022ABA50, mEntries, 0xC);
PAINTSPLASH_OFFSET(FilledEntries022ABA50, mField0x18C, 0x18C);
PAINTSPLASH_OFFSET(FilledEntries022ABA50, mField0x190, 0x190);

static void fillTripleEntries_022ABA50(FilledEntries022ABA50* self)
{
    PAINTSPLASH_FUNC(0x022ABA50, void, self);
    f32 value = g_1002DA48.get(); self->mField0x190 = 0u, self->mField0x18C = 0u;
    for (u32 index = 0u; index < 32u; ++index) { self->mEntries[index].mX = value, self->mEntries[index].mY = value, self->mEntries[index].mZ = value; }
}

VERIFY(0x022ABA50, fillTripleEntries_022ABA50);
