#include "paintsplash.h"

struct Self021B24F8 {
    u8 _pad0x3238[0x3238];
    be<u32> mPairFirst0x3238;
    be<u32> mPairSecond0x323C;
    u8 _pad0x3240[0x3414 - 0x3240];
    be<u32> mCount0x3414;
};

PAINTSPLASH_OFFSET(Self021B24F8, mPairFirst0x3238, 0x3238);
PAINTSPLASH_OFFSET(Self021B24F8, mPairSecond0x323C, 0x323C);
PAINTSPLASH_OFFSET(Self021B24F8, mCount0x3414, 0x3414);

struct Pair021B24F8 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_SIZE(Pair021B24F8, 8);

struct GlobalSlot021B24F8 {
    u8 _pad0x100B5F3C[0x100B5F3C];
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(GlobalSlot021B24F8, mValue, 0x100B5F3C);

static constexpr u32 kGlobalSlotAddr021B24F8 = 0x100B5F3C;
static_assert(kGlobalSlotAddr021B24F8 == (u32)offsetof(GlobalSlot021B24F8, mValue));

static u32 checkListAndPairA_021B24F8(Self021B24F8* self)
{
    PAINTSPLASH_FUNC(0x021B24F8, u32, self);
    for (s32 i = 0; i < (s32)self->mCount0x3414; ++i) {
        u32 elem = gabi::load<u32>(gabi::ea(self) + 0x2BB4u + (u32)i * 4u);
        if (elem != 0) {
            u32 checked = gabi::call<u32>(0x021349C0, elem);
            checked = gabi::call<u32>(0x021C3064, checked);
            if (checked != 0) return 1u;
        }
    }
    gabi::Local<Pair021B24F8> pair;
    pair->mFirst = self->mPairFirst0x3238, pair->mSecond = self->mPairSecond0x323C;
    u32 result = gabi::call<u32>(0x02114CE4, gabi::load<u32>(kGlobalSlotAddr021B24F8), pair.get());
    return result == 0 ? 0u : 1u;
}

VERIFY(0x021B24F8, checkListAndPairA_021B24F8);
