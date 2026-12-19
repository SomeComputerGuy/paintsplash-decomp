#include "paintsplash.h"
#include "g_globals.h"

struct LinkedDest02366D84 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

struct Self02366D84 {
    u8 _pad0x74[0x74];
    be<f32> mField0x74;
    be<f32> mField0x78;
    u8 _pad0x188[0x188 - 0x7C];
    gptr<LinkedDest02366D84> mField0x188;
};

PAINTSPLASH_OFFSET(LinkedDest02366D84, mField0x0, 0);
PAINTSPLASH_OFFSET(LinkedDest02366D84, mField0x4, 4);
PAINTSPLASH_OFFSET(LinkedDest02366D84, mField0x8, 8);
PAINTSPLASH_OFFSET(LinkedDest02366D84, mField0xC, 0xC);
PAINTSPLASH_OFFSET(LinkedDest02366D84, mField0x10, 0x10);
PAINTSPLASH_OFFSET(LinkedDest02366D84, mField0x14, 0x14);
PAINTSPLASH_OFFSET(LinkedDest02366D84, mField0x18, 0x18);
PAINTSPLASH_OFFSET(LinkedDest02366D84, mField0x1C, 0x1C);
PAINTSPLASH_SIZE(LinkedDest02366D84, 0x20);
PAINTSPLASH_OFFSET(Self02366D84, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Self02366D84, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Self02366D84, mField0x188, 0x188);

static void copySelfFieldsToLinked_02366D84(Self02366D84* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02366D84, void, self, value);
    f32 field0x78 = self->mField0x78; LinkedDest02366D84* dest = self->mField0x188; f32 constant = g_10039D2C.get(); f32 field0x74 = self->mField0x74;
    dest->mField0x4 = value; dest->mField0x0 = constant; u32 field0x18 = dest->mField0x18;
    dest->mField0x10 = field0x74; dest->mField0x8 = field0x18; u32 field0x1C = dest->mField0x1C;
    dest->mField0x14 = field0x78; dest->mField0xC = field0x1C;
}

VERIFY(0x02366D84, copySelfFieldsToLinked_02366D84);
