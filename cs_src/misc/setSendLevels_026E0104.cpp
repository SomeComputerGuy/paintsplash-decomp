#include "paintsplash.h"

struct SendLevelOwner_026E0104 {
    u8 _pad0x130[0x130];
    be<u32> sendLevels[9];
};

PAINTSPLASH_OFFSET(SendLevelOwner_026E0104, sendLevels, 0x130);

static void setSendLevels_026E0104(SendLevelOwner_026E0104* self, const be<u32>* values)
{
    PAINTSPLASH_FUNC(0x026E0104, void, self, values);
    for (u32 i = 0; i < 9; ++i) {
        self->sendLevels[i] = values[i];
    }
}

VERIFY(0x026E0104, setSendLevels_026E0104);
