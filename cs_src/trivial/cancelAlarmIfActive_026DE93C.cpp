#include "paintsplash.h"

struct AlarmObject026DE93C {
    be<u8> mActive;
    u8 _pad0x1[7];
    u8 mAlarm[8];
};

PAINTSPLASH_OFFSET(AlarmObject026DE93C, mActive, 0x0);
PAINTSPLASH_OFFSET(AlarmObject026DE93C, mAlarm, 0x8);

static void cancelAlarmIfActive_026DE93C(AlarmObject026DE93C* self)
{
    PAINTSPLASH_FUNC(0x026DE93C, void, self);
    if (self->mActive.get() != 0) {
        gabi::call<void>(0xC00045D8u, gabi::ea(self) + 8u), self->mActive = 0;
    }
}

VERIFY(0x026DE93C, cancelAlarmIfActive_026DE93C);
