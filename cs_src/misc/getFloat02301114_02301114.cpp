#include "paintsplash.h"

static constexpr u32 kOutFrameOffset02301114 = 8;

struct Obj02301114 {
    u8 _pad0x8954[0x8954];
    be<u32> mPtr0x8954;
    be<f32> mFloat0x8958;
    u8 _pad0x895C[0x24];
    be<u8> mByte0x8980;
    be<u8> mByte0x8981;
    be<u8> mByte0x8982;
    be<u8> mByte0x8983;
    be<u8> mByte0x8984;
};

struct Out02301114 {
    u8 _pad0x8[0x8];
    be<f32> mValue0x8;
};

PAINTSPLASH_OFFSET(Obj02301114, mPtr0x8954, 0x8954);
PAINTSPLASH_OFFSET(Obj02301114, mByte0x8984, 0x8984);
PAINTSPLASH_OFFSET(Out02301114, mValue0x8, 0x8);

static f32 getFloat02301114_02301114(Obj02301114* self)
{
    PAINTSPLASH_FUNC(0x02301114, f32, self);
    if (self->mByte0x8984 != 0) {
        gabi::FrameLocal<Out02301114> out(kOutFrameOffset02301114);
        u32 step1 = gabi::call<u32>(0x023006E4);
        u32 step2 = gabi::call<u32>(0x02379F4C, step1);
        gabi::call<void>(0x02305BF8, step2, out.get(), reinterpret_cast<u8*>(self) + 0x8978);
        return out->mValue0x8.get();
    }
    u32 ptr = self->mPtr0x8954.get();
    if (ptr == 0) return gabi::load<f32>(0x100354D8u);
    return gabi::fadds_ppc(gabi::load<f32>(ptr + 0x230u), gabi::load<f32>(0x100357ECu));
}

VERIFY(0x02301114, getFloat02301114_02301114);
