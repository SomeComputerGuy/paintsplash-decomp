#include "paintsplash.h"
#include "Class_025E9FE4.h"

static u32 startSoundVoice025EA004(Class_025E9FE4* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025EA004, u32, self, argument);
    u32 context = self->field_0x8.get();
    if (context == 0) {
        return 0;
    }
    u32 result = gabi::call<u32>(0x023584C0, gabi::load<u32>(context + 0x78u), 0u, argument, 1u);
    if (result == 0) {
        return 0;
    }
    u32 contextAgain = self->field_0x8.get();
    return gabi::call<u32>(0x02358510, gabi::load<u32>(contextAgain + 0x78u), 1u);
}

VERIFY(0x025EA004, startSoundVoice025EA004);
