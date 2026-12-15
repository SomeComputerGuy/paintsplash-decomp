#include "paintsplash.h"

struct FuncHolder025AA634 {
    u8 _pad0x94[0x94];
    be<u32> mFunc0x94;
};

struct Receiver025AA634 {
    u8 _pad0xC[0xC];
    gptr<FuncHolder025AA634> mHolder0xC;
};

struct Owner025AA634 {
    u8 _pad0xD0[0xD0];
    be<u8> mFlag0xD0;
    be<u8> mFlag0xD1;
};

PAINTSPLASH_OFFSET(FuncHolder025AA634, mFunc0x94, 0x94);
PAINTSPLASH_OFFSET(Receiver025AA634, mHolder0xC, 0xC);
PAINTSPLASH_OFFSET(Owner025AA634, mFlag0xD0, 0xD0);
PAINTSPLASH_OFFSET(Owner025AA634, mFlag0xD1, 0xD1);

static void callReceiverFunc_025AA634(Receiver025AA634* receiver, f32 floatValue)
{
    gabi::call_ptr<void>(receiver->mHolder0xC->mFunc0x94.get(), receiver, 0u, floatValue);
}

static void callFloatHandlerOrReceivers_025AA634(Owner025AA634* self, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x025AA634, void, self, floatValue);
    if (self->mFlag0xD0.get() != 0 || self->mFlag0xD1.get() != 0) {
        gabi::call<void>(0x025A2BD0, floatValue);
        return;
    }
    Receiver025AA634* receiver0x20 = gabi::at<Receiver025AA634>(gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x20));
    Receiver025AA634* receiver0x28 = gabi::at<Receiver025AA634>(gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x28));
    Receiver025AA634* receiver0x50 = gabi::at<Receiver025AA634>(gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x50));
    Receiver025AA634* receiver0x38 = gabi::at<Receiver025AA634>(gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x38));
    if (gabi::ea(receiver0x50) != 0) {
        callReceiverFunc_025AA634(receiver0x50, floatValue);
        return;
    }
    if (gabi::ea(receiver0x38) != 0) {
        callReceiverFunc_025AA634(receiver0x38, floatValue);
        return;
    }
    if (gabi::ea(receiver0x20) != 0) {
        callReceiverFunc_025AA634(receiver0x20, floatValue);
        if (gabi::ea(receiver0x28) != 0)
            callReceiverFunc_025AA634(receiver0x28, floatValue);
        return;
    }
    if (gabi::ea(receiver0x28) != 0)
        callReceiverFunc_025AA634(receiver0x28, floatValue);
}

VERIFY(0x025AA634, callFloatHandlerOrReceivers_025AA634);
