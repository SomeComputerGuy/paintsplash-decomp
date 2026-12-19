#include "paintsplash.h"
#include "Class_02719568.h"

static Pair32 getSelectorPair_02719F58(Class_02719568* self, u32 selector)
{
    PAINTSPLASH_FUNC(0x02719F58, Pair32, self, selector);
    if (selector < 1u) {
        return {0xFFFFFFFFu, 0xFFFFFFFFu};
    }
    if (selector == 1u) {
        return {self->field_0x458, self->field_0x45C};
    }
    if (selector < 3u) {
        return {self->field_0x460, self->field_0x464};
    }
    if (selector == 3u) {
        return {self->field_0x468, self->field_0x46C};
    }
    return {0xFFFFFFFFu, 0xFFFFFFFFu};
}

VERIFY(0x02719F58, getSelectorPair_02719F58);
