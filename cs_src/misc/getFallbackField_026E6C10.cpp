#include "paintsplash.h"
#include "Class_026E9E30.h"

struct FallbackInnerA_026E6C10 {
    u8 _pad0x2DC[0x2DC];
    be<u32> value;
};

struct FallbackInnerB_026E6C10 {
    u8 _pad0x64[0x64];
    be<u32> value;
};

static u32 getFallbackField_026E6C10(Class_026E9E30* self)
{
    PAINTSPLASH_FUNC(0x026E6C10, u32, self);
    u32 firstAddr = self->field_0x1AC;
    if (firstAddr != 0) {
        return gabi::at<FallbackInnerA_026E6C10>(firstAddr)->value;
    }
    u32 secondAddr = self->field_0x1B0;
    if (secondAddr != 0) {
        return gabi::at<FallbackInnerB_026E6C10>(secondAddr)->value;
    }
    return 0;
}

VERIFY(0x026E6C10, getFallbackField_026E6C10);
