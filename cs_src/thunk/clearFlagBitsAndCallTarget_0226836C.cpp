#include "paintsplash.h"

struct Object0226836C {
    u8 _pad0x524[0x524];
    be<u32> mFlags0x524;
    u8 _pad0x528[0x424];
    be<u32> mTargetObject0x94C;
};

PAINTSPLASH_OFFSET(Object0226836C, mFlags0x524, 0x524);
PAINTSPLASH_OFFSET(Object0226836C, mTargetObject0x94C, 0x94C);

static void clearFlagBitsAndCallTarget_0226836C(Object0226836C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0226836C, void, self, value);
    if (value == 2u) {
        self->mFlags0x524 = self->mFlags0x524 & 0xFFFFFFF3u;
    }
    u32 targetObject = self->mTargetObject0x94C;
    gabi::call<void>(0x0224B6B8, targetObject, value);
}

VERIFY(0x0226836C, clearFlagBitsAndCallTarget_0226836C);
