#include "paintsplash.h"
#include "g_globals.h"

struct InnerObject022EF850 {
    u8 _pad0x44[0x44];
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(InnerObject022EF850, mField0x44, 0x44);

struct MidObject022EF850 {
    u8 _pad0x97C[0x97C];
    gptr<InnerObject022EF850> mObject0x97C;
};

PAINTSPLASH_OFFSET(MidObject022EF850, mObject0x97C, 0x97C);

struct Object022EF850 {
    gptr<MidObject022EF850> mObject0x0;
};

PAINTSPLASH_OFFSET(Object022EF850, mObject0x0, 0x0);

static u32 forwardTo02223360WithField0x44_022EF850(Object022EF850* self)
{
    PAINTSPLASH_FUNC(0x022EF850, u32, self);
    MidObject022EF850* midObject = self->mObject0x0;
    InnerObject022EF850* innerObject = midObject->mObject0x97C;
    if (innerObject == nullptr) return gabi::ea(self);
    return gabi::call<u32>(0x02223360, g_100B5F58.get(), (u32)innerObject->mField0x44);
}

VERIFY(0x022EF850, forwardTo02223360WithField0x44_022EF850);
