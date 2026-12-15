#include "paintsplash.h"

struct FuncHolder0xE4_025A9A14 {
    u8 _pad0xE4[0xE4];
    be<u32> mFunc0xE4;
};

struct FuncHolder0x84_025A9A14 {
    u8 _pad0x84[0x84];
    be<u32> mFunc0x84;
};

struct Receiver025A9A14 {
    u8 _pad0xC[0xC];
    gptr<FuncHolder0xE4_025A9A14> mHolder0xC;
    u8 _pad0x18[8];
    gptr<FuncHolder0x84_025A9A14> mHolder0x18;
};

struct Owner025A9A14 {
    u8 _pad0xB4[0xB4];
    be<u32> mField0xB4;
    u8 _pad0x10[0x10];
    be<f32> mField0xC8;
    u8 _pad0x4[4];
    be<u8> mField0xD0;
    be<u8> mField0xD1;
};

PAINTSPLASH_OFFSET(FuncHolder0xE4_025A9A14, mFunc0xE4, 0xE4);
PAINTSPLASH_OFFSET(FuncHolder0x84_025A9A14, mFunc0x84, 0x84);
PAINTSPLASH_OFFSET(Receiver025A9A14, mHolder0xC, 0xC);
PAINTSPLASH_OFFSET(Receiver025A9A14, mHolder0x18, 0x18);
PAINTSPLASH_OFFSET(Owner025A9A14, mField0xB4, 0xB4);
PAINTSPLASH_OFFSET(Owner025A9A14, mField0xC8, 0xC8);
PAINTSPLASH_OFFSET(Owner025A9A14, mField0xD0, 0xD0);
PAINTSPLASH_OFFSET(Owner025A9A14, mField0xD1, 0xD1);

static Receiver025A9A14* getReceiver025A9A14(Owner025A9A14* self, u32 off)
{
    return gabi::at<Receiver025A9A14>(gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + off));
}

static bool callReceiverFunc0xE4_025A9A14(Receiver025A9A14* receiver, Owner025A9A14* self, f32 globalValue)
{
    if (gabi::call_ptr<u32>(receiver->mHolder0xC->mFunc0xE4.get(), receiver) == 0)
        return false;
    gabi::call_ptr<void>(receiver->mHolder0x18->mFunc0x84.get(), reinterpret_cast<u8*>(receiver) + 0x10, self->mField0xC8.get(), globalValue);
    return true;
}

static void callReceiversAndSetField0xB4_025A9A14(Owner025A9A14* self)
{
    PAINTSPLASH_FUNC(0x025A9A14, void, self);
    if (gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x80) != 0)
        return;
    Receiver025A9A14* receiver0x20 = getReceiver025A9A14(self, 0x20);
    Receiver025A9A14* receiver0x28 = getReceiver025A9A14(self, 0x28);
    Receiver025A9A14* receiver0x50 = getReceiver025A9A14(self, 0x50);
    Receiver025A9A14* receiver0x38 = getReceiver025A9A14(self, 0x38);
    if (gabi::ea(receiver0x20) == 0 && gabi::ea(receiver0x28) == 0 && gabi::ea(receiver0x50) == 0 && gabi::ea(receiver0x38) == 0) {
        self->mField0xB4 = gabi::ea(receiver0x38);
        return;
    }
    if (self->mField0xD0.get() != 0 || self->mField0xD1.get() != 0) {
        self->mField0xB4 = 5;
        return;
    }
    f32 globalValue = *gabi::at<be<f32>>(0x10087888u);
    if (gabi::ea(receiver0x50) != 0) {
        if (callReceiverFunc0xE4_025A9A14(receiver0x50, self, globalValue)) {
            self->mField0xB4 = 5;
            return;
        }
    }
    if (gabi::ea(receiver0x38) != 0) {
        if (callReceiverFunc0xE4_025A9A14(receiver0x38, self, globalValue)) {
            self->mField0xB4 = 5;
            return;
        }
    }
    if (gabi::ea(receiver0x20) != 0) {
        callReceiverFunc0xE4_025A9A14(receiver0x20, self, globalValue);
    }
    if (gabi::ea(receiver0x28) != 0) {
        callReceiverFunc0xE4_025A9A14(receiver0x28, self, globalValue);
    }
    self->mField0xB4 = 5;
}

VERIFY(0x025A9A14, callReceiversAndSetField0xB4_025A9A14);
