#include "paintsplash.h"

struct InitObject026FC500 {
    u8 _pad0xB3[0xB3];
    be<u8> mFlag;
    u8 _pad0xB4[0x1F0 - 0xB4];
    be<f32> mFloatValue;
    be<u32> mZeroField;
    be<u32> mWordValue;
};

PAINTSPLASH_OFFSET(InitObject026FC500, mFlag, 0xB3);
PAINTSPLASH_OFFSET(InitObject026FC500, mFloatValue, 0x1F0);
PAINTSPLASH_OFFSET(InitObject026FC500, mZeroField, 0x1F4);
PAINTSPLASH_OFFSET(InitObject026FC500, mWordValue, 0x1F8);

static void initObjectFields_026FC500(InitObject026FC500* self, u32 wordValue, u32 flagBytes, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x026FC500, void, self, wordValue, flagBytes, floatValue);
    self->mFloatValue = floatValue; self->mWordValue = wordValue; self->mZeroField = 0u; self->mFlag = (u8)flagBytes;
}

VERIFY(0x026FC500, initObjectFields_026FC500);
