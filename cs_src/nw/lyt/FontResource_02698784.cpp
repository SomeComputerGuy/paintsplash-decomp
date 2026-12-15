#include "paintsplash.h"

struct CharacterMap02698784 {
    be<u16> mFirst;
    be<u16> mLast;
    u8 _pad0x4[0x4];
    gptr<CharacterMap02698784> mNext;
};

struct FontInfo02698784 {
    u8 _pad0x14[0x14];
    gptr<CharacterMap02698784> mMaps;
};

struct FontResource02698784 {
    u8 _pad0xC[0xC];
    gptr<FontInfo02698784> mInfo;
};

PAINTSPLASH_OFFSET(CharacterMap02698784, mNext, 0x8);
PAINTSPLASH_OFFSET(FontInfo02698784, mMaps, 0x14);
PAINTSPLASH_OFFSET(FontResource02698784, mInfo, 0xC);

static u32 findCharacter_02698784(FontResource02698784* self, u32 character)
{
    PAINTSPLASH_FUNC(0x02698784, u32, self, character);
    CharacterMap02698784* map = self->mInfo->mMaps;
    while (map != nullptr) {
        if ((u32)map->mFirst <= character && character <= (u32)map->mLast)
            return gabi::tail_ptr<u32>(0x026986C4u, self, map, character);
        map = map->mNext;
    }
    return 0xFFFFu;
}

VERIFY(0x02698784, findCharacter_02698784);
