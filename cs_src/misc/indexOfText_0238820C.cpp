#include "paintsplash.h"

struct TextHolder0238820C {
    u8 _pad0x10[0x10];
    be<s32> mOffset0x10;
};

struct FieldHolder0238820C {
    gptr<TextHolder0238820C> mField0x00;
};

struct Holder0238820C {
    u8 _pad0x18[0x18];
    gptr<FieldHolder0238820C> mField0x18;
};

PAINTSPLASH_OFFSET(TextHolder0238820C, mOffset0x10, 0x10);
PAINTSPLASH_OFFSET(FieldHolder0238820C, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Holder0238820C, mField0x18, 0x18);

static s32 indexOfText_0238820C(Holder0238820C* self, const char* text)
{
    PAINTSPLASH_FUNC(0x0238820C, s32, self, text);
    TextHolder0238820C* holder = self->mField0x18->mField0x00;
    s32 offset = holder->mOffset0x10;
    u32 base = offset == 0 ? 0 : gabi::ea(holder) + 0x10 + (u32)offset;
    return gabi::call<s32>(0x026A117C, gabi::at<const char>(base), text);
}

VERIFY(0x0238820C, indexOfText_0238820C);
