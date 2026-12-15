#include "paintsplash.h"

struct Obj026018D0 {
    u8 _pad0x200[0x200];
    be<u8> mEnabled0x200;
    u8 _pad0x228[0x27];
    be<f32> mFirst0x228;
    be<f32> mSecond0x22C;
};

PAINTSPLASH_OFFSET(Obj026018D0, mEnabled0x200, 0x200);
PAINTSPLASH_OFFSET(Obj026018D0, mFirst0x228, 0x228);
PAINTSPLASH_OFFSET(Obj026018D0, mSecond0x22C, 0x22C);

static void storeFloatsIfEnabled_026018D0(Obj026018D0* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x026018D0, void, self, first, second, third);
    if (self->mEnabled0x200 == 0) {
        return;
    }
    gabi::call<void>(0x02601754u, self, third, second);
    self->mSecond0x22C = second, self->mFirst0x228 = first;
}

VERIFY(0x026018D0, storeFloatsIfEnabled_026018D0);
