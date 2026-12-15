#include "paintsplash.h"

struct FontVtable026987CC {
    u8 _pad0x84[0x84];
    be<u32> mDefaultWidth0x84;
};

struct FontResource026987CC {
    u8 _pad0x4[0x4];
    gptr<FontVtable026987CC> mVtable0x4;
};

PAINTSPLASH_OFFSET(FontVtable026987CC, mDefaultWidth0x84, 0x84);
PAINTSPLASH_OFFSET(FontResource026987CC, mVtable0x4, 0x4);

static u32 defaultAdvance_026987CC(FontResource026987CC* self, u32 character)
{
    PAINTSPLASH_FUNC(0x026987CC, u32, self, character);
    return (gabi::call_ptr<u32>(self->mVtable0x4->mDefaultWidth0x84, self, character) >> 8) & 255u;
}

VERIFY(0x026987CC, defaultAdvance_026987CC);
