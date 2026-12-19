#include "paintsplash.h"
#include "Class_026E9838.h"

static void initSoundVoice_026E6A20(Class_026E9838* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x026E6A20, void, self, arg4);
    self->field_0x0 = arg4, self->field_0x4 = 1;
    gabi::call<void>(0x026E3964, (u8*)self + 0x8);
    self->field_0x168 = 1, self->field_0x16C = 0x7D00;
}

VERIFY(0x026E6A20, initSoundVoice_026E6A20);
