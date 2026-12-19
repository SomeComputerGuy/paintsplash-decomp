#include "paintsplash.h"
#include "g_globals.h"

struct Object02420D44 {
    u8 _pad0x110[0x110];
    be<u32> mField0x110;
    be<u32> mField0x114;
    be<s32> mCount0x118;
    be<u32> mField0x11C;
    be<f32> mField0x120;
    be<f32> mField0x124;
    be<f32> mField0x128;
    be<f32> mField0x12C;
    be<f32> mField0x130;
    be<u32> mField0x134;
    u8 _pad0x164[0x164 - 0x138];
    be<u32> mField0x164;
};

PAINTSPLASH_OFFSET(Object02420D44, mField0x110, 0x110);
PAINTSPLASH_OFFSET(Object02420D44, mField0x114, 0x114);
PAINTSPLASH_OFFSET(Object02420D44, mCount0x118, 0x118);
PAINTSPLASH_OFFSET(Object02420D44, mField0x11C, 0x11C);
PAINTSPLASH_OFFSET(Object02420D44, mField0x120, 0x120);
PAINTSPLASH_OFFSET(Object02420D44, mField0x124, 0x124);
PAINTSPLASH_OFFSET(Object02420D44, mField0x128, 0x128);
PAINTSPLASH_OFFSET(Object02420D44, mField0x12C, 0x12C);
PAINTSPLASH_OFFSET(Object02420D44, mField0x130, 0x130);
PAINTSPLASH_OFFSET(Object02420D44, mField0x134, 0x134);
PAINTSPLASH_OFFSET(Object02420D44, mField0x164, 0x164);

static void markEntries_02420D44(Object02420D44* self)
{
    PAINTSPLASH_FUNC(0x02420D44, void, self);
    gabi::call<u32>(0x02631A74, gabi::at<u8>(gabi::ea(self) + 0x18));
    for (s32 i = 0; i < self->mCount0x118; i++) {
        u32 base = self->mField0x114 + (u32)i * 0x138u;
        gabi::call<u32>(0x02631A74, gabi::at<u8>(base));
        for (u32 j = 0; j < 3; j++) {
            u32 entry = gabi::load<u32>(base + 0x104 + j * 4);
            gabi::store<u8>(entry + 0x84, (u8)(gabi::load<u8>(entry + 0x84) | 8));
        }
        for (u32 j = 0; j < 3; j++) {
            u32 entry = gabi::load<u32>(base + 0x120 + j * 4);
            gabi::store<u8>(entry + 0x84, (u8)(gabi::load<u8>(entry + 0x84) | 8));
        }
    }
    u32 linked = self->mField0x110;
    if (linked != 0)
        gabi::call<u32>(0x02181C54, linked);
    f32 input = self->mField0x130; f32 scale = g_10130FD8.get();
    u32 scaleBits;
    __builtin_memcpy(&scaleBits, &scale, 4);
    f32 addend = gabi::load<f32>(0x10045E80 + (scaleBits - scaleBits));
    f32 combined = gabi::fmadds(scale, addend, input);
    f32 quotient = gabi::fdivs_ppc(combined, scale);
    u32 quotientBits;
    __builtin_memcpy(&quotientBits, &quotient, 4);
    u32 constantBits = gabi::load<u32>(0x10045E60 + (quotientBits - quotientBits)); u32 lowWord = (u32)gabi::ftoi(quotient);
    u64 magicBits = (0x43300000ull << 32) | (u64)(lowWord ^ 0x80000000u);
    f64 magic;
    __builtin_memcpy(&magic, &magicBits, 8);
    f64 bias = g_10045E78.get();
    f32 truncFloat = gabi::fsubs_fpr(magic, bias);
    f32 scaled = gabi::fmuls_ppc(truncFloat, scale);
    u32 scaledBits;
    __builtin_memcpy(&scaledBits, &scaled, 4);
    u32 out = gabi::ea(self) + 0x11C;
    gabi::store<u32>(out, lowWord);
    out += 4;
    gabi::store<u32>(out, constantBits);
    out += 4;
    gabi::store<u32>(out, constantBits);
    out += 4;
    gabi::store<u32>(out, scaledBits);
    out += 4;
    gabi::store<u32>(out, scaledBits);
    out += 4;
    gabi::store<u32>(out, scaledBits);
    out += 4;
    gabi::store<u32>(out, 4);
    self->mField0x164 = lowWord;
    gabi::call<u32>(0x02636DAC, gabi::at<u8>(gabi::ea(self) + 0x138));
}

VERIFY(0x02420D44, markEntries_02420D44);
