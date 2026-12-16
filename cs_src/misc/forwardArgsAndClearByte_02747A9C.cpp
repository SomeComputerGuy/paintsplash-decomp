#include "paintsplash.h"
PAINTSPLASH_OPAQUE(Self02747A9C);
struct ByteObj02747A9C {
    be<u8> mByte0x0;
};
static void forwardArgsAndClearByte_02747A9C(Self02747A9C* arg1, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x02747A9C, void, arg1, arg2, arg3);
    gabi::Local<be<u32>> slot;
    *slot.get() = gabi::ea(arg1);
    gabi::call<void>(0x02747478, slot.get(), (0x02747B60u & ~3u), arg2, arg3); gabi::at<ByteObj02747A9C>(slot.get()->get())->mByte0x0 = 0;
}
VERIFY(0x02747A9C, forwardArgsAndClearByte_02747A9C);
