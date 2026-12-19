#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_02262890 {
    u8 mBytes[0x4];
};

struct StackC_02262890 {
    u8 mBytes[0x4];
};

struct Stack10_02262890 {
    u8 mBytes[0x4];
};

struct Stack14_02262890 {
    u8 mBytes[0xC];
};

static void func_02262890(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02262890, void, arg0);
    gabi::Local<Stack8_02262890> sp8;
    gabi::Local<StackC_02262890> spC;
    gabi::Local<Stack10_02262890> sp10;
    gabi::Local<Stack14_02262890> sp14;
    f32 temp_f1;

    temp_f1 = g_1002A628.get();
    gabi::store<f32>(gabi::ea(sp8.get()), temp_f1);
    gabi::store<f32>(gabi::ea(sp10.get()), temp_f1);
    gabi::store<f32>(gabi::ea(sp14.get()), temp_f1);
    gabi::store<f32>(gabi::ea(spC.get()), temp_f1);
    gabi::call<s32>(0x0226228C, arg0, (s32)gabi::ea(sp8.get()), temp_f1);
}

VERIFY(0x02262890, func_02262890);
