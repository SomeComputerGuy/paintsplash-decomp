#include "paintsplash.h"

struct QuadSource027004F8 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};
PAINTSPLASH_OFFSET(QuadSource027004F8, mWord0x0C, 0x0C);

struct Self027004F8 {
    u8 _pad0x1A8[0x1A8];
    be<u32> mWord0x1A8;
    u8 _pad0x1AC[0xF0];
    be<u8> mByte0x29C;
    u8 _pad0x29D[1];
    be<u8> mByte0x29E;
    u8 _pad0x29F[1];
    be<u32> mWord0x2A0;
    be<u32> mWord0x2A4;
    be<u32> mWord0x2A8;
    be<u32> mWord0x2AC;
};
PAINTSPLASH_OFFSET(Self027004F8, mWord0x1A8, 0x1A8);
PAINTSPLASH_OFFSET(Self027004F8, mByte0x29C, 0x29C);
PAINTSPLASH_OFFSET(Self027004F8, mByte0x29E, 0x29E);
PAINTSPLASH_OFFSET(Self027004F8, mWord0x2A0, 0x2A0);
PAINTSPLASH_OFFSET(Self027004F8, mWord0x2AC, 0x2AC);

static u32 copyQuadAndWordsAndNotify_027004F8(Self027004F8* self, QuadSource027004F8* source, u32 words)
{
    PAINTSPLASH_FUNC(0x027004F8, u32, self, source, words);
    self->mWord0x2A0 = source->mWord0x00, self->mWord0x2A4 = source->mWord0x04, self->mWord0x2A8 = source->mWord0x08, self->mWord0x2AC = source->mWord0x0C; u32 selfAddr = gabi::ea(self);
    for (u32 i = 0; i < 13u; i++) {
        gabi::store<u32>(selfAddr + 0x2B8u + i * 4u, gabi::load<u32>(words + i * 4u));
    }
    self->mByte0x29C = 1u, self->mWord0x1A8 = 0u; u32 base = gabi::call<u32>(0x026D5C78); u32 result = gabi::call<u32>(0x026E9524, base, selfAddr + 0x184u); self->mByte0x29E = 1u;
    return result;
}

VERIFY(0x027004F8, copyQuadAndWordsAndNotify_027004F8);
