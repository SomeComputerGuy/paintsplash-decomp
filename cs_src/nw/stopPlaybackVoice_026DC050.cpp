#include "paintsplash.h"
#include "Class_026DC050.h"

static void stopPlaybackVoice026DC050(Class_026DC050* self)
{
    PAINTSPLASH_FUNC(0x026DC050, void, self);
    if (self->field_0x376) {
        gabi::call<void>(0x026DBFE4, self), self->field_0x376 = 0;
    }
    self->field_0x377 = 0, self->field_0x378 = 0, self->field_0x375 = 0;
}

VERIFY(0x026DC050, stopPlaybackVoice026DC050);
