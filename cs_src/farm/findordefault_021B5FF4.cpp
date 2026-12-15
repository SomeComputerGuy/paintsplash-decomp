#include "paintsplash.h"

struct Input021B5FF4 {
    u8 _opaque;
};

struct Result021B5FF4 {
    u8 _pad0x00[0x04];
    be<u32> mField0x04;
};

PAINTSPLASH_OFFSET(Result021B5FF4, mField0x04, 0x04);

static u32 findOrDefault021B5FF4(Input021B5FF4* input, u32 arg)
{
    PAINTSPLASH_FUNC(0x021B5FF4, u32, input, arg);
    Result021B5FF4* result = gabi::call<Result021B5FF4*>(0x021B5F00, input, arg);
    if (result == nullptr) {
        return 0;
    }
    if (result->mField0x04.get() != 0) {
        return 0;
    }
    u32 value = gabi::call<u32>(0x021ED8D0, result);
    if (value != 0) {
        return value;
    }
    return 0x10020D68u;
}

VERIFY(0x021B5FF4, findOrDefault021B5FF4);
