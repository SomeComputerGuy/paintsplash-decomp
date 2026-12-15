#include "paintsplash.h"

struct CodecInner02711ECC {
    be<u32> mField0x0;
    u8 _pad0x4[0x1A0 - 4];
    be<u32> mField0x1A0;
};

struct CodecHolder02711ECC {
    u8 _pad0x48[0x48];
    gptr<CodecInner02711ECC> mField0x48;
    u8 _pad0x4C[0x0C];
    be<u32> mCodec0x58;
    u8 _pad0x5C[0x08];
    gptr<CodecInner02711ECC> mField0x64;
    gptr<CodecInner02711ECC> mField0x68;
    be<u32> mField0x6C;
    be<u32> mField0x70;
    be<u32> mField0x74;
};

PAINTSPLASH_OFFSET(CodecInner02711ECC, mField0x1A0, 0x1A0);
PAINTSPLASH_OFFSET(CodecHolder02711ECC, mField0x48, 0x48);
PAINTSPLASH_OFFSET(CodecHolder02711ECC, mCodec0x58, 0x58);
PAINTSPLASH_OFFSET(CodecHolder02711ECC, mField0x64, 0x64);
PAINTSPLASH_OFFSET(CodecHolder02711ECC, mField0x68, 0x68);
PAINTSPLASH_OFFSET(CodecHolder02711ECC, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(CodecHolder02711ECC, mField0x70, 0x70);
PAINTSPLASH_OFFSET(CodecHolder02711ECC, mField0x74, 0x74);

static u32 getCodecStream02711ECC(CodecHolder02711ECC* self)
{
    PAINTSPLASH_FUNC(0x02711ECC, u32, self);
    u32 result = 0;
    if (self->mCodec0x58 == 0x6D703476u) {
        result = self->mField0x64->mField0x1A0;
    } else if (self->mCodec0x58 == 0x6D703461u) {
        result = self->mField0x68->mField0x1A0;
    } else if (self->mCodec0x58 == 0x73616D72u) {
        result = gabi::call<u32>(0x02717274, (u32)self->mField0x6C);
    } else if (self->mCodec0x58 == 0x73323633u) {
        result = gabi::call<u32>(0x027262A4, (u32)self->mField0x70);
    } else if (self->mCodec0x58 == 0x61766331u) {
        u32 value = self->mField0x48->mField0x0;
        if (value != 0) {
            result = gabi::call<u32>(0x0271C0E0, value);
        }
    } else if (self->mCodec0x58 == 0x756C6177u) {
        if (self->mField0x74 != 0) {
            result = gabi::call<u32>(0x02716490, (u32)self->mField0x74);
        }
    }
    return result;
}

VERIFY(0x02711ECC, getCodecStream02711ECC);
