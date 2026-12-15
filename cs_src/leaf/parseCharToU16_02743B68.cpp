#include "paintsplash.h"

struct ParseBuffer02743B68 {
    be<u8> mChar0x8;
    u8 _pad0x9[0x1];
    be<u16> mValue0xA;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(ParseBuffer02743B68, mChar0x8, 0x0);
PAINTSPLASH_OFFSET(ParseBuffer02743B68, mValue0xA, 0x2);
PAINTSPLASH_OFFSET(ParseBuffer02743B68, mField0xC, 0x4);

static u32 parseCharToU16_02743B68(u32 unused, u32 character)
{
    PAINTSPLASH_FUNC(0x02743B68, u32, unused, character);
    gabi::cpu->r[11] = gabi::cpu->r[1];
    gabi::call<void>(0x0274E910);
    gabi::FrameLocal<ParseBuffer02743B68> buffer(sizeof(ParseBuffer02743B68));
    buffer->mChar0x8 = (u8)character;
    s32 result = gabi::call<s32>(0x02746598, &buffer->mValue0xA, &buffer->mChar0x8, 1u, &buffer->mField0xC);
    gabi::tail_ptr<void>(0x0274E968);
    if (result > 0)
        return buffer->mValue0xA;
    return 0xFFFFu;
}

VERIFY(0x02743B68, parseCharToU16_02743B68);
