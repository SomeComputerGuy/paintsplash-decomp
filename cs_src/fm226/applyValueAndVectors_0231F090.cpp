#include "paintsplash.h"
#include "g_globals.h"

struct Target0231F090 {
    u8 _pad0x0[0x1C];
    be<f32> mField0x1C;
    be<f32> mField0x20;
    be<u32> mField0x24;
    be<u32> mFlags0x28;
    be<u32> mField0x2C;
    u8 _pad0x30[0x1];
    be<u8> mField0x31;
    u8 _pad0x32[0x2];
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
};

struct Source0231F090 {
    be<u32> mWords[3];
};

PAINTSPLASH_OFFSET(Target0231F090, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Target0231F090, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Target0231F090, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Target0231F090, mFlags0x28, 0x28);
PAINTSPLASH_OFFSET(Target0231F090, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Target0231F090, mField0x31, 0x31);
PAINTSPLASH_OFFSET(Target0231F090, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Target0231F090, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Target0231F090, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Target0231F090, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Target0231F090, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Target0231F090, mField0x48, 0x48);

static u32 applyValueAndVectors_0231F090(u32 original, u32 valueA, u32 valueB, Source0231F090* sourceA, Source0231F090* sourceB, f32 value)
{
    PAINTSPLASH_FUNC(0x0231F090, u32, original, valueA, valueB, sourceA, sourceB, value);
    Target0231F090* target = gabi::call<Target0231F090*>(0x0231F088, original); if (gabi::call<u32>(0x0231C038, original) == 0) return 0;
    if (!(value < target->mField0x1C.get()) && ((target->mFlags0x28.get() >> 2) & 1u) != 0) return 0;
    target->mField0x24 = valueA, target->mFlags0x28 = target->mFlags0x28.get() | 4u, target->mField0x20 = value, target->mField0x2C = valueB; if (!(value < g_1003773C.get())) target->mField0x1C = value;
    if (sourceA == nullptr || sourceB == nullptr) {
        target->mField0x31 = 0;
        return 1;
    }
    target->mField0x31 = 1, target->mField0x40 = sourceA->mWords[0].get(), target->mField0x44 = sourceA->mWords[1].get(), target->mField0x48 = sourceA->mWords[2].get(), target->mField0x34 = sourceB->mWords[0].get(), target->mField0x38 = sourceB->mWords[1].get(), target->mField0x3C = sourceB->mWords[2].get();
    return 1;
}

VERIFY(0x0231F090, applyValueAndVectors_0231F090);
