#include "paintsplash.h"
#include "Class_026018D0.h"

static void storeFloatsIfEnabled_026018D0(Class_026018D0* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x026018D0, void, self, first, second, third);
    if (self->mEnabled0x200 == 0) {
        return;
    }
    gabi::call<void>(0x02601754u, self, third, second);
    self->mSecond0x22C = second, self->mFirst0x228 = first;
}

VERIFY(0x026018D0, storeFloatsIfEnabled_026018D0);
