#include "paintsplash.h"

struct Sequence026F2D64 {
    u8 _opaque;
};

static void updateTrackParameters_026F2D64(Sequence026F2D64* self)
{
    PAINTSPLASH_FUNC(0x026F2D64, void, self);
    for (s32 i = 0; i < 16; ++i) {
        u32 track = gabi::call<u32>(0x026F0D6C, self, i);
        if (track != 0) {
            gabi::call<void>(0x026F0D98, track);
        }
    }
}

VERIFY(0x026F2D64, updateTrackParameters_026F2D64);
