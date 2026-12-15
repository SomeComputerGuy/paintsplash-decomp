#include "paintsplash.h"

struct Log026D6DDC {
    u8 _pad0x400[0x400];
    be<u32> mField0x400;
    be<u32> mField0x404;
    u8 _pad0x408[0x3FC];
    be<u32> mField0x804;
    be<u32> mWriting0x808;
};

PAINTSPLASH_OFFSET(Log026D6DDC, mField0x400, 0x400);
PAINTSPLASH_OFFSET(Log026D6DDC, mField0x404, 0x404);
PAINTSPLASH_OFFSET(Log026D6DDC, mField0x804, 0x804);
PAINTSPLASH_OFFSET(Log026D6DDC, mWriting0x808, 0x808);

static void switchBuffers_026D6DDC(Log026D6DDC* self)
{
    PAINTSPLASH_FUNC(0x026D6DDC, void, self);
    u32 base = gabi::ea(self);
    u32 writing = gabi::at<Log026D6DDC>(base)->mWriting0x808;
    if (writing == base) {
        self->mField0x804 = 0u; self->mWriting0x808 = base + 0x404u;
    } else if (writing == base + 0x404u) {
        self->mWriting0x808 = base; self->mField0x400 = 0u;
    }
}

VERIFY(0x026D6DDC, switchBuffers_026D6DDC);
