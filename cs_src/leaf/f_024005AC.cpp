#include "paintsplash.h"

struct State024005AC {
    be<s32> mMode0x00;
    u8 _pad0x04[0x4C];
    be<u32> mValue0x50;
    u8 _pad0x54[0x08];
    be<u32> mValue0x5C;
    u8 _pad0x60[0x414];
    be<u32> mIndex0x474;
};

PAINTSPLASH_OFFSET(State024005AC, mMode0x00, 0x00);
PAINTSPLASH_OFFSET(State024005AC, mValue0x50, 0x50);
PAINTSPLASH_OFFSET(State024005AC, mValue0x5C, 0x5C);
PAINTSPLASH_OFFSET(State024005AC, mIndex0x474, 0x474);

static u32 f_024005AC(State024005AC* self)
{
    PAINTSPLASH_FUNC(0x024005AC, u32, self);
    if (self->mMode0x00 == 0) {
        u32 word = *gabi::at<be<u32>>(gabi::ea(self) + self->mIndex0x474 * 12u + 0x78u); u32 count = word == 0 ? 32u : (u32)__builtin_clz(word);
        return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
    }
    u32 result = 0;
    if (self->mValue0x50 == 0 && self->mValue0x5C == 0) {
        result = 1;
    }
    return result & 0xFFu;
}

VERIFY(0x024005AC, f_024005AC);
