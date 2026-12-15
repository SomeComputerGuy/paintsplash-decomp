#include "paintsplash.h"

struct Object022D4718 {
    u8 _pad0xDFC[0xDFC];
    be<u8> mByte0xDFC;
};

PAINTSPLASH_OFFSET(Object022D4718, mByte0xDFC, 0xDFC);

static void flagIfMatches022D4718(Object022D4718* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022D4718, void, self, value);
    u8* field = gabi::at<u8>(gabi::ea(self) + 0xC20u);
    if (gabi::call<u32>(0x02114D74, field) == 0) return;
    if (gabi::call<u32>(0x02414A40, field) != value) return;
    self->mByte0xDFC = 1;
}

VERIFY(0x022D4718, flagIfMatches022D4718);
