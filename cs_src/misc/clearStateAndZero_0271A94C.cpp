#include "paintsplash.h"

struct ClearableState_0271A94C {
    u8 _pad0x30[0x30];
    be<u32> field0x30;
    u8 _padTo0x940[0x940 - 0x34];
    be<u8> field0x940;
    be<u8> field0x941;
    be<u8> field0x942;
    be<u8> field0x943;
    be<u32> field0x944;
    be<u32> field0x948;
    be<u32> field0x94C;
};

PAINTSPLASH_OFFSET(ClearableState_0271A94C, field0x30, 0x30);
PAINTSPLASH_OFFSET(ClearableState_0271A94C, field0x940, 0x940);
PAINTSPLASH_OFFSET(ClearableState_0271A94C, field0x944, 0x944);
PAINTSPLASH_OFFSET(ClearableState_0271A94C, field0x94C, 0x94C);

static u32 clearStateAndZero_0271A94C(ClearableState_0271A94C* self)
{
    PAINTSPLASH_FUNC(0x0271A94C, u32, self);
    self->field0x942 = 0, self->field0x948 = 0, self->field0x940 = 0, self->field0x943 = 0, self->field0x944 = 0, self->field0x30 = 0, self->field0x941 = 0, self->field0x94C = 0;
    return gabi::call<u32>(0x0274DF3C, gabi::ea(self) + 0x34, 0x243u);
}

VERIFY(0x0271A94C, clearStateAndZero_0271A94C);
