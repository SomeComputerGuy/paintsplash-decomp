#include "paintsplash.h"
#include "Class_0270060C.h"

struct TrackRuntimeControl0270060C;

static void setPaused_0270060C(Class_0270060C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0270060C, void, self, value);
    self->field_0x26 = value;
    for (s32 index = 0; index < 16; ++index) {
        TrackRuntimeControl0270060C* track = gabi::call<TrackRuntimeControl0270060C*>(0x026F0D6C, self, index);
        if (track) gabi::call<void>(0x02700594, track, value);
    }
}

VERIFY(0x0270060C, setPaused_0270060C);
