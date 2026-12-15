#include "paintsplash.h"

struct FloatArrayOwner0259F660 {
    u8 _pad0x1C[0x1C];
    be<s32> mGate0x1C;
    u8 _pad0x24[0x24 - 0x20];
    be<u32> mBase0x24;
    u8 _pad0x78[0x78 - 0x28];
    be<s32> mIndex0x78;
};

PAINTSPLASH_OFFSET(FloatArrayOwner0259F660, mGate0x1C, 0x1C);
PAINTSPLASH_OFFSET(FloatArrayOwner0259F660, mBase0x24, 0x24);
PAINTSPLASH_OFFSET(FloatArrayOwner0259F660, mIndex0x78, 0x78);

static u32 writeFloatArray_0259F660(FloatArrayOwner0259F660* self, u32 source, s32 count)
{
    PAINTSPLASH_FUNC(0x0259F660, u32, self, source, count);
    u32 result = gabi::ea(self);
    if (self->mGate0x1C <= 0)
        return result;
    result = gabi::call<u32>(0x0259F644, self);
    if ((s32)(result + (u32)count) >= 16384)
        return result;
    s32 index = self->mIndex0x78;
    if (count) {
        f32 scale = gabi::at<be<f32>>(0x10086C1Cu)[0];
        u32 scaleBits;
        __builtin_memcpy(&scaleBits, &scale, sizeof(scaleBits));
        f64 magicSubtract = gabi::at<be<f64>>(0x10086C20u + (scaleBits ^ scaleBits))[0];
        for (s32 i = 0; i < count; ++i) {
            u32 word = gabi::at<be<u32>>(source + (u32)i * 4)[0];
            u64 biasedBits = ((u64)0x43300000u << 32) | (word ^ 0x80000000u);
            f64 biased;
            __builtin_memcpy(&biased, &biasedBits, sizeof(biased));
            f32 converted = (f32)(biased - magicSubtract);
            f32 product = converted * scale;
            ++index;
            gabi::at<be<f32>>(self->mBase0x24 + ((((u32)(index - 1) << 2) | ((u32)(index - 1) >> 30)) & 0xFFFFFFFCu))[0] = product;
            if (index >= 16384)
                index = 0;
        }
    }
    self->mIndex0x78 = index;
    return result;
}

VERIFY(0x0259F660, writeFloatArray_0259F660);
