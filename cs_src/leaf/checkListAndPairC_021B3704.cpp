#include "paintsplash.h"

struct Self021B3704 {
    u8 _pad0x3228[0x3228];
    be<u32> mPairFirst0x3228;
    be<u32> mPairSecond0x322C;
    u8 _pad0x3230[0x3414 - 0x3230];
    be<u32> mCount0x3414;
};

PAINTSPLASH_OFFSET(Self021B3704, mPairFirst0x3228, 0x3228);
PAINTSPLASH_OFFSET(Self021B3704, mPairSecond0x322C, 0x322C);
PAINTSPLASH_OFFSET(Self021B3704, mCount0x3414, 0x3414);

struct Pair021B3704 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_SIZE(Pair021B3704, 8);

struct GlobalSlot021B3704 {
    u8 _pad0x100B5F3C[0x100B5F3C];
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(GlobalSlot021B3704, mValue, 0x100B5F3C);

static constexpr u32 kGlobalSlotAddr021B3704 = 0x100B5F3C;
static_assert(kGlobalSlotAddr021B3704 == (u32)offsetof(GlobalSlot021B3704, mValue));

static u32 checkListAndPairC_021B3704(Self021B3704* self)
{
    PAINTSPLASH_FUNC(0x021B3704, u32, self);
    for (s32 i = 0; i < (s32)self->mCount0x3414; ++i) {
        u32 elem = gabi::load<u32>(gabi::ea(self) + 0x2BB4u + (u32)i * 4u);
        if (elem != 0) {
            u32 checked = gabi::call<u32>(0x021349C0, elem);
            checked = gabi::call<u32>(0x021C341C, checked);
            if (checked != 0) return 1u;
        }
    }
    gabi::Local<Pair021B3704> pair;
    pair->mFirst = self->mPairFirst0x3228, pair->mSecond = self->mPairSecond0x322C;
    u32 result = gabi::call<u32>(0x02114CE4, gabi::load<u32>(kGlobalSlotAddr021B3704), pair.get());
    return result == 0 ? 0u : 1u;
}

VERIFY(0x021B3704, checkListAndPairC_021B3704);
