#include "paintsplash.h"
#include "Class_0243C9EC.h"

static void shutdownSubsystems0243C9EC(Class_0243C9EC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0243C9EC, void, self, flags);
    if (self == nullptr)
        return;
    gabi::call<void>(0x021EF164, self->field_0x10.get(), 3u);
    gabi::call<void>(0x021EDA50, self->field_0xC.get(), 3u);
    gabi::call<void>(0x0220B970, self->field_0x8.get(), 3u);
    gabi::call<void>(0x0243C230, self->field_0x0.get(), 3u);
    gabi::call<void>(0x0241406C, self->field_0x4.get());
    if ((s32)(u32)self->field_0x14.get() != 0) {
        gabi::call<void>(0xC00049C8);
        gabi::call<void>(0xC00052F0);
    }
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0243C9EC, shutdownSubsystems0243C9EC);
