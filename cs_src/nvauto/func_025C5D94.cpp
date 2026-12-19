#include "paintsplash.h"
#include "Class_025C5D94.h"

struct Frame_025C5D94 {
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_025C5D94(Class_025C5D94* arg0)
{
    PAINTSPLASH_FUNC(0x025C5D94, void, arg0);
    gabi::Local<Frame_025C5D94> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0->field_0x2AC.get()));
}

VERIFY(0x025C5D94, func_025C5D94);
