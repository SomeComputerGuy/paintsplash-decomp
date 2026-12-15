#include "paintsplash.h"

struct KindOwner022D0ADC {
    u8 _pad0x4[0x4];
    be<u32> mKind0x4;
    u8 _pad0x150[0x150 - 0x8];
    be<u8> mByte0x150;
    u8 _pad0x890[0x890 - 0x151];
    be<u8> mByte0x890;
};

PAINTSPLASH_OFFSET(KindOwner022D0ADC, mKind0x4, 0x4);
PAINTSPLASH_OFFSET(KindOwner022D0ADC, mByte0x150, 0x150);
PAINTSPLASH_OFFSET(KindOwner022D0ADC, mByte0x890, 0x890);

static u32 resolveKindSlot_022D0ADC(KindOwner022D0ADC* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022D0ADC, u32, self, arg4);
    u32 kind = self->mKind0x4;
    if (kind == 1u || kind == 4u || kind == 5u) {
        if ((s32)arg4 != 0) {
            return 0;
        }
        u8* resolved = gabi::at<u8>(gabi::call<u32>(0x0211E580, reinterpret_cast<u8*>(self) + 0x4A0));
        if (resolved != nullptr) {
            return gabi::call<u32>(0x0211E580, reinterpret_cast<u8*>(self) + 0x4A0);
        }
    } else if (kind == 2u) {
        if ((s32)arg4 != 0) {
            return 0;
        }
    } else if (kind == 3u) {
        if ((s32)arg4 != 0) {
            return 0;
        }
        if (!self->mByte0x890) {
            return 0;
        }
        return gabi::ea(&self->mByte0x890);
    } else {
        return 0;
    }
    if (self->mByte0x150 == 0) {
        return 0;
    }
    return gabi::ea(&self->mByte0x150);
}

VERIFY(0x022D0ADC, resolveKindSlot_022D0ADC);
