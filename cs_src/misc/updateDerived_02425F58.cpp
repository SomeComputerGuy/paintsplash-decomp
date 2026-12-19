#include "paintsplash.h"
#include "g_globals.h"

struct Object02425F58 {
    u8 _pad0x7C[0x7C];
    be<f32> mField0x7C;
    be<f32> mField0x80;
    be<f32> mField0x84;
    be<f32> mField0x88;
    be<f32> mField0x8C;
    be<u32> mField0x90;
    be<f32> mField0x94;
    be<f32> mField0x98;
    be<f32> mField0x9C;
    be<f32> mField0xA0;
    be<f32> mField0xA4;
    be<u32> mField0xA8;
    u8 _pad0xF8[0xF8 - 0xAC];
    be<s32> mField0xF8;
    be<s32> mField0xFC;
    be<u32> mFlags0x100;
    u8 _pad0x11E[0x11E - 0x104];
    be<u8> mField0x11E;
};

PAINTSPLASH_OFFSET(Object02425F58, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(Object02425F58, mField0x80, 0x80);
PAINTSPLASH_OFFSET(Object02425F58, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Object02425F58, mField0x88, 0x88);
PAINTSPLASH_OFFSET(Object02425F58, mField0x8C, 0x8C);
PAINTSPLASH_OFFSET(Object02425F58, mField0x90, 0x90);
PAINTSPLASH_OFFSET(Object02425F58, mField0x94, 0x94);
PAINTSPLASH_OFFSET(Object02425F58, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Object02425F58, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(Object02425F58, mField0xA0, 0xA0);
PAINTSPLASH_OFFSET(Object02425F58, mField0xA4, 0xA4);
PAINTSPLASH_OFFSET(Object02425F58, mField0xA8, 0xA8);
PAINTSPLASH_OFFSET(Object02425F58, mField0xF8, 0xF8);
PAINTSPLASH_OFFSET(Object02425F58, mField0xFC, 0xFC);
PAINTSPLASH_OFFSET(Object02425F58, mFlags0x100, 0x100);
PAINTSPLASH_OFFSET(Object02425F58, mField0x11E, 0x11E);

static f32 intToFloat02425(s32 value)
{
    u64 bits = (0x43300000ull << 32) | (u64)((u32)value ^ 0x80000000u);
    f64 magic;
    __builtin_memcpy(&magic, &bits, 8);
    return gabi::fsubs_fpr(magic, gabi::load<f64>(0x100464E0));
}

static u32 floatBits02425(f32 value)
{
    u32 bits;
    __builtin_memcpy(&bits, &value, 4);
    return bits;
}

static void updateDerived_02425F58(Object02425F58* self)
{
    PAINTSPLASH_FUNC(0x02425F58, void, self);
    u32 globalPtr = g_100B5EDC.get();
    f32 ret1 = gabi::call<f32>(0x0243BE8C, globalPtr);
    f32 mainValue = gabi::fsubs_ppc(ret1, intToFloat02425(self->mField0xF8));
    f32 ret2 = gabi::call<f32>(0x0243BE94, gabi::load<u32>(0x100B5EDC + (floatBits02425(mainValue) - floatBits02425(mainValue))));
    f32 derived = -gabi::fsubs_ppc(ret2, intToFloat02425(self->mField0xFC));
    u32 result = gabi::call<u32>(0x02425C20, self);
    f32 fallback = gabi::load<f32>(0x100464D4 + (result - result));
    if ((s32)result == 0)
        mainValue = fallback;
    if ((self->mFlags0x100 & 0x41u) != 0)
        derived = fallback;
    if (self->mField0x11E != 0)
        return;
    u32 fallbackBits;
    __builtin_memcpy(&fallbackBits, &fallback, 4);
    u32 mainBits;
    __builtin_memcpy(&mainBits, &mainValue, 4);
    u32 derivedBits;
    __builtin_memcpy(&derivedBits, &derived, 4);
    u32 out = gabi::ea(self) + 0x7C;
    gabi::store<u32>(out, fallbackBits);
    out += 4;
    gabi::store<u32>(out, fallbackBits);
    out += 4;
    gabi::store<u32>(out, mainBits);
    out += 4;
    gabi::store<u32>(out, mainBits);
    out += 4;
    gabi::store<u32>(out, mainBits);
    out += 4;
    gabi::store<u32>(out, 4);
    out += 4;
    gabi::store<u32>(out, fallbackBits);
    out += 4;
    gabi::store<u32>(out, fallbackBits);
    out += 4;
    gabi::store<u32>(out, derivedBits);
    out += 4;
    gabi::store<u32>(out, derivedBits);
    out += 4;
    gabi::store<u32>(out, derivedBits);
    out += 4;
    gabi::store<u32>(out, 4);
}

VERIFY(0x02425F58, updateDerived_02425F58);
