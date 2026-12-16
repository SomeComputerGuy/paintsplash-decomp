#include "paintsplash.h"

struct Self021B362C {
    u8 _pad0x3220[0x3220];
    be<u32> mPairFirst0x3220;
    be<u32> mPairSecond0x3224;
    u8 _pad0x3228[0x3414 - 0x3228];
    be<u32> mCount0x3414;
};

PAINTSPLASH_OFFSET(Self021B362C, mPairFirst0x3220, 0x3220);
PAINTSPLASH_OFFSET(Self021B362C, mPairSecond0x3224, 0x3224);
PAINTSPLASH_OFFSET(Self021B362C, mCount0x3414, 0x3414);

struct Pair021B362C {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_SIZE(Pair021B362C, 8);

struct GlobalSlot021B362C {
    u8 _pad0x100B5F3C[0x100B5F3C];
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(GlobalSlot021B362C, mValue, 0x100B5F3C);

static constexpr u32 kGlobalSlotAddr021B362C = 0x100B5F3C;
static_assert(kGlobalSlotAddr021B362C == (u32)offsetof(GlobalSlot021B362C, mValue));

static u32 checkListAndPairB_021B362C(Self021B362C* self)
{
    PAINTSPLASH_FUNC(0x021B362C, u32, self);
    for (s32 i = 0; i < (s32)self->mCount0x3414; ++i) {
        u32 elem = gabi::load<u32>(gabi::ea(self) + 0x2BB4u + (u32)i * 4u);
        if (elem != 0) {
            u32 checked = gabi::call<u32>(0x021349C0, elem);
            checked = gabi::call<u32>(0x021C33E0, checked);
            if (checked != 0) return 1u;
        }
    }
    gabi::Local<Pair021B362C> pair;
    pair->mFirst = self->mPairFirst0x3220, pair->mSecond = self->mPairSecond0x3224;
    u32 result = gabi::call<u32>(0x02114CE4, gabi::load<u32>(kGlobalSlotAddr021B362C), pair.get());
    return result == 0 ? 0u : 1u;
}

VERIFY(0x021B362C, checkListAndPairB_021B362C);
