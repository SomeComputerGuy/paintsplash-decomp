#include "paintsplash.h"
#include "Class_0237E874.h"

static void dispatchDelegate_0237E874(Class_0237E874* self)
{
    PAINTSPLASH_FUNC(0x0237E874, void, self);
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

VERIFY(0x0237E874, dispatchDelegate_0237E874);
