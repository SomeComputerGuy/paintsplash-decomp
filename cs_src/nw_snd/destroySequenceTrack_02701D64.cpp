#include "paintsplash.h"
#include "Class_02704D58.h"

static void destroySequenceTrack_02701D64(Class_02704D58* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02701D64, void, self, flags);
    if (self == nullptr) return;
    self->field_0x21C = 0x100AD8D4u; gabi::call<void>(0x026F193C, self); if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02701D64, destroySequenceTrack_02701D64);
