#include "paintsplash.h"

struct TripleFlags02313D94 {
    be<u8> mFlags02313D94[3];
};

PAINTSPLASH_OFFSET(TripleFlags02313D94, mFlags02313D94, 0);

static u32 checkTriple02313D94(TripleFlags02313D94* self)
{
    PAINTSPLASH_FUNC(0x02313D94, u32, self);
    if (self->mFlags02313D94[0].get() == 0) {
        if (self->mFlags02313D94[1].get() != 0) {
            return 1u;
        }
        return self->mFlags02313D94[2].get() != 0 ? 1u : 0u;
    }
    if (self->mFlags02313D94[1].get() == 0) {
        return 0u;
    }
    if (self->mFlags02313D94[2].get() == 0) {
        return 0u;
    }
    return 1u;
}

VERIFY(0x02313D94, checkTriple02313D94);
