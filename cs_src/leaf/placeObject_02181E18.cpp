#include "paintsplash.h"
#include "Class_02181E18.h"

static void placeObject_02181E18(Class_02181E18* self)
{
    PAINTSPLASH_FUNC(0x02181E18, void, self);
    if (self->field_0x37C.get() == 2u) {
        u32 base = gabi::call<u32>(0x02181C60, 0u);
        gabi::FrameLocal<be<u32>> slot(8u);
        slot.get()->set(gabi::ea(self) + 0x520u);
        gabi::call<void>(0x026965E0, gabi::at<u8>(gabi::ea(self) + 0x51Cu), slot.get(), gabi::at<u8>(base + 0x34u));
    }
}

VERIFY(0x02181E18, placeObject_02181E18);
