#include "paintsplash.h"
#include "Class_026409B0.h"
#include "g_globals.h"

static u32 classifySquaredOffsets_026409B0(const Class_026409B0* self)
{
    PAINTSPLASH_FUNC(0x026409B0, u32, self);
    f32 first = self->field_0x0, second = self->field_0x8, limit = g_100933F4.get();
    f32 firstSquared = gabi::fmuls_ppc(first, first), secondSquared = gabi::fmuls_ppc(second, second);
    if (firstSquared > secondSquared)
        return first > limit ? 1 : 3;
    return second > limit ? 2 : 0;
}

VERIFY(0x026409B0, classifySquaredOffsets_026409B0);
