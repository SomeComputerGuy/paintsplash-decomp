#include "paintsplash.h"
#include "Class_0226836C.h"

static void clearFlagBitsAndCallTarget_0226836C(Class_0226836C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0226836C, void, self, value);
    if (value == 2u) {
        self->mFlags0x524 = self->mFlags0x524 & 0xFFFFFFF3u;
    }
    u32 targetObject = self->mTargetObject0x94C;
    gabi::call<void>(0x0224B6B8, targetObject, value);
}

VERIFY(0x0226836C, clearFlagBitsAndCallTarget_0226836C);
