#include "paintsplash.h"
#include "Class_0265D7FC.h"

PAINTSPLASH_OPAQUE(InnerObject0265CA18);
PAINTSPLASH_OPAQUE(NextObject0265CA18);
PAINTSPLASH_OPAQUE(TargetObject0265CA18);

static void checkInnerRangeAndCall_0265CA18(Class_0265D7FC* self)
{
    PAINTSPLASH_FUNC(0x0265CA18, void, self);
    InnerObject0265CA18* inner = gabi::at<InnerObject0265CA18>(self->field_0x18.get()); u32 rangeStart = gabi::load<u32>(gabi::ea(inner) + 0x38u); if (rangeStart == 0) return; u32 rangeEnd = gabi::load<u32>(gabi::ea(inner) + 0x3Cu); if (((s32)(rangeEnd - rangeStart)) >> 2 == 0) return; NextObject0265CA18* next = gabi::at<NextObject0265CA18>(self->field_0xC.get()); s32 state = (s32)gabi::load<u32>(gabi::ea(next) + 0x5Cu); u32 flag = 0u; if (state != 2) { if (gabi::call<u32>(0x02672B1C, self->field_0x34.get()) == 0 && gabi::call<u32>(0x0264DB5C, self->field_0x30.get()) == 0 && gabi::load<u8>(self->field_0x54.get()) == 0) flag = 1u; inner = gabi::at<InnerObject0265CA18>(self->field_0x18.get()); }
    TargetObject0265CA18* target = gabi::at<TargetObject0265CA18>(self->field_0x34.get());
    u32 targetField = gabi::load<u32>(gabi::ea(target) + 0x9Cu);
    gabi::call<void>(0x02679668, inner, targetField, flag);
}

VERIFY(0x0265CA18, checkInnerRangeAndCall_0265CA18);
