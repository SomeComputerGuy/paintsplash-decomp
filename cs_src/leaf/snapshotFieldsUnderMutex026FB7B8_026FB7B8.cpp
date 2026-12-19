#include "paintsplash.h"
#include "Class_026FB7B8.h"

static u32 snapshotFieldsUnderMutex026FB7B8(Class_026FB7B8* self, u32 target)
{
    PAINTSPLASH_FUNC(0x026FB7B8, u32, self, target);
    u32 audioBase = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC0004708u, audioBase + 0x928u);
    if (self->field_0x185.get() == 0u) {
        u32 audioBaseAgain = gabi::call<u32>(0x026D5C78);
        gabi::call<void>(0xC00047B0u, audioBaseAgain + 0x928u);
        return 0u;
    }
    gabi::store<u8>(target + 0u, self->field_0x1D0.get());
    gabi::store<u32>(target + 4u, self->field_0x1CC.get());
    gabi::store<u32>(target + 8u, self->field_0x1DC.get());
    gabi::store<u32>(target + 0xCu, self->field_0x1E0.get());
    gabi::store<u32>(target + 0x10u, self->field_0x1D4.get());
    gabi::store<u32>(target + 0x14u, self->field_0x1D8.get());
    u32 audioBaseAgain = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC00047B0u, audioBaseAgain + 0x928u);
    return 1u;
}

VERIFY(0x026FB7B8, snapshotFieldsUnderMutex026FB7B8);
