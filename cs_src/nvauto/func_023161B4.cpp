#include "paintsplash.h"
#include "Class_10036FB4.h"

struct Frame_023161B4 {
    u8 sp8[0x4];
};

static void func_023161B4(Class_10036FB4* arg0)
{
    PAINTSPLASH_FUNC(0x023161B4, void, arg0);
    gabi::Local<Frame_023161B4> frame;

    gabi::store<u8>(gabi::ea(frame.get()->sp8), 0u);
    gabi::call<void>(0x023159F8, gabi::ea(arg0) + 0x9E0, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
    if ((s32)gabi::load<u8>(gabi::ea(frame.get()->sp8)) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x9F4, (s32)arg0->field_0x9E8.get());
        gabi::store<s32>(gabi::ea(arg0) + 0x9F0, (s32)arg0->field_0x9E4.get());
        gabi::store<s32>(gabi::ea(arg0) + 0x9EC, (s32)arg0->field_0x9E0.get());
    }
}

VERIFY(0x023161B4, func_023161B4);
