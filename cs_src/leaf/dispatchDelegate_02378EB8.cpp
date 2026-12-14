#include "paintsplash.h"

struct Delegate02378EB8 {
    u8 _pad0x4[4];
    be<u32> mObject0x4;
    be<s16> mFirstOffset0x8;
    be<s16> mDiscriminator0xA;
    u8 _pad0xC[2];
    be<s16> mSecondOffset0xE;
};

PAINTSPLASH_OFFSET(Delegate02378EB8, mObject0x4, 0x4);
PAINTSPLASH_OFFSET(Delegate02378EB8, mFirstOffset0x8, 0x8);
PAINTSPLASH_OFFSET(Delegate02378EB8, mDiscriminator0xA, 0xA);
PAINTSPLASH_OFFSET(Delegate02378EB8, mSecondOffset0xE, 0xE);

static void dispatchDelegate_02378EB8(Delegate02378EB8* self)
{
    PAINTSPLASH_FUNC(0x02378EB8, void, self);
    u32 object = self->mObject0x4.get();
    if (object == 0) {
        return;
    }
    s16 discriminator = self->mDiscriminator0xA.get(); u32 adjustedObject = object + (u32)(s32)self->mFirstOffset0x8.get();
    if (discriminator < 0) {
        gabi::tail_ptr<void>(gabi::load<u32>(gabi::ea(self) + 0xC), adjustedObject);
    } else if (discriminator > 0) {
        u32 tableEntry = gabi::load<u32>(adjustedObject + (u32)(s32)self->mSecondOffset0xE.get());
        u32 slot = tableEntry + ((u32)(s32)discriminator << 3);
        gabi::tail_ptr<void>(gabi::load<u32>(slot + 4), adjustedObject);
    }
}

VERIFY(0x02378EB8, dispatchDelegate_02378EB8);
