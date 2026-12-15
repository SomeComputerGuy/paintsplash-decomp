#include "paintsplash.h"

struct FallbackInnerA_026E6C10 {
    u8 _pad0x2DC[0x2DC];
    be<u32> value;
};

struct FallbackInnerB_026E6C10 {
    u8 _pad0x64[0x64];
    be<u32> value;
};

struct FallbackOwner_026E6C10 {
    u8 _pad0x1AC[0x1AC];
    be<u32> firstAddr;
    be<u32> secondAddr;
};

PAINTSPLASH_OFFSET(FallbackOwner_026E6C10, firstAddr, 0x1AC);
PAINTSPLASH_OFFSET(FallbackOwner_026E6C10, secondAddr, 0x1B0);

static u32 getFallbackField_026E6C10(FallbackOwner_026E6C10* self)
{
    PAINTSPLASH_FUNC(0x026E6C10, u32, self);
    u32 firstAddr = self->firstAddr;
    if (firstAddr != 0) {
        return gabi::at<FallbackInnerA_026E6C10>(firstAddr)->value;
    }
    u32 secondAddr = self->secondAddr;
    if (secondAddr != 0) {
        return gabi::at<FallbackInnerB_026E6C10>(secondAddr)->value;
    }
    return 0;
}

VERIFY(0x026E6C10, getFallbackField_026E6C10);
