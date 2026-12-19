#include "paintsplash.h"
#include "Class_02700594.h"

static void setSequenceVoicePause02700594(Class_02700594* self, u32 paused)
{
    PAINTSPLASH_FUNC(0x02700594, void, self, paused);
    u32 voice = self->field_0x218.get();
    if (voice == 0) {
        return;
    }
    while (true) {
        if (gabi::load<u8>(voice + 0xB1u) != 0) {
            u32 flag = gabi::load<u8>(voice + 0xB0u) != 0 ? 1u : 0u;
            if (flag != paused) {
                gabi::store<u8>(voice + 0xB0u, (u8)paused),
                gabi::call<u32>(0x026DC428, gabi::load<u32>(voice + 0x238u), paused);
            }
        }
        voice = gabi::load<u32>(voice + 0x23Cu);
        if (voice == 0) {
            return;
        }
    }
}

VERIFY(0x02700594, setSequenceVoicePause02700594);
