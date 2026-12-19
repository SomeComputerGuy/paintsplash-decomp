#include "paintsplash.h"
#include "Class_026F0D8C.h"

static void stopWaveChannel_026FBEFC(Class_026F0D8C* self)
{
    PAINTSPLASH_FUNC(0x026FBEFC, void, self);
    u32 target = self->field_0x238;
    if (target == 0)
        return;
    gabi::call<void>(0x026DC050, gabi::at<void>(target));
    target = self->field_0x238;
    gabi::call<void>(0x026DC39C, gabi::at<void>(target));
    self->field_0x238 = 0, self->field_0xB1 = 0,
    self->field_0xB0 = 0;
}

VERIFY(0x026FBEFC, stopWaveChannel_026FBEFC);
