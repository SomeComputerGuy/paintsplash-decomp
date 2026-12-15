#include "paintsplash.h"

struct CodecInner02711FB4 {
    be<u32> mField0x0;
    u8 _pad0x4[0x1A4 - 4];
    be<u32> mField0x1A4;
};

struct CodecHolder02711FB4 {
    u8 _pad0x48[0x48];
    gptr<CodecInner02711FB4> mField0x48;
    u8 _pad0x4C[0x0C];
    be<u32> mCodec0x58;
    u8 _pad0x5C[0x08];
    gptr<CodecInner02711FB4> mField0x64;
    gptr<CodecInner02711FB4> mField0x68;
    be<u32> mField0x6C;
    be<u32> mField0x70;
    be<u32> mField0x74;
};

PAINTSPLASH_OFFSET(CodecInner02711FB4, mField0x1A4, 0x1A4);
PAINTSPLASH_OFFSET(CodecHolder02711FB4, mField0x48, 0x48);
PAINTSPLASH_OFFSET(CodecHolder02711FB4, mCodec0x58, 0x58);
PAINTSPLASH_OFFSET(CodecHolder02711FB4, mField0x64, 0x64);
PAINTSPLASH_OFFSET(CodecHolder02711FB4, mField0x68, 0x68);
PAINTSPLASH_OFFSET(CodecHolder02711FB4, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(CodecHolder02711FB4, mField0x70, 0x70);
PAINTSPLASH_OFFSET(CodecHolder02711FB4, mField0x74, 0x74);

static u32 getCodecStream02711FB4(CodecHolder02711FB4* self)
{
    PAINTSPLASH_FUNC(0x02711FB4, u32, self);
    u32 result = 0;
    if (self->mCodec0x58 == 0x6D703476u) {
        result = self->mField0x64->mField0x1A4;
    } else if (self->mCodec0x58 == 0x6D703461u) {
        result = self->mField0x68->mField0x1A4;
    } else if (self->mCodec0x58 == 0x73616D72u) {
        result = gabi::call<u32>(0x02717274, (u32)self->mField0x6C);
    } else if (self->mCodec0x58 == 0x73323633u) {
        result = gabi::call<u32>(0x0272634C, (u32)self->mField0x70);
    } else if (self->mCodec0x58 == 0x61766331u) {
        u32 value = self->mField0x48->mField0x0;
        if (value != 0) {
            result = gabi::call<u32>(0x0271C0FC, value);
        }
    } else if (self->mCodec0x58 == 0x756C6177u) {
        if (self->mField0x74 != 0) {
            result = gabi::call<u32>(0x0271649C, (u32)self->mField0x74);
        }
    }
    return result;
}

VERIFY(0x02711FB4, getCodecStream02711FB4);
