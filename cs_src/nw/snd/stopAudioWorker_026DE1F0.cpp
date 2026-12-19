#include "paintsplash.h"
#include "Class_026DE1F0.h"

struct AudioWorkQueue026DE1F0 {
    u8 _opaque;
};

static void stopAudioWorker_026DE1F0(Class_026DE1F0* self)
{
    PAINTSPLASH_FUNC(0x026DE1F0, void, self);
    if (!self->field_0x709)
        return;
    self->field_0x708 = 1;
    AudioWorkQueue026DE1F0* queue = gabi::call<AudioWorkQueue026DE1F0*>(0x026DDFBC);
    gabi::call<void>(0x026DE1DC, queue);
    gabi::call<void>(0x0274F5DC, gabi::at<u8>(gabi::ea(self) + 4u));
    self->field_0x709 = 0;
}

VERIFY(0x026DE1F0, stopAudioWorker_026DE1F0);
