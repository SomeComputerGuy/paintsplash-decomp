#include "paintsplash.h"
#include "g_globals.h"

struct HandlerSlot026FE0FC {
    u8 _pad0x94[0x94];
    gfn mFirst0x94;
    u8 _pad0xBC[0xBC - 0x98];
    gfn mSecond0xBC;
};

struct HandlerOwner026FE0FC {
    u8 _pad0xC[0xC];
    gptr<HandlerSlot026FE0FC> mHandler0xC;
};

struct Divisor026FE0FC {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

struct GlobalEntry026FE0FC {
    u8 _pad0x2C[0x2C];
    gfn mHandler0x2C;
};

struct Globals026FE0FC {
    gptr<GlobalEntry026FE0FC> mEntry0x0;
};

struct Object026FE0FC {
    u8 _pad0x14[0x14];
    gptr<HandlerOwner026FE0FC> mHandlerOwner0x14;
    gptr<Divisor026FE0FC> mDivisor0x18;
    u8 _pad0x2DC[0x2DC - 0x1C];
    be<u32> mCount0x2DC;
    u8 _pad0x2E0[0xC];
    be<u32> mResult0x2EC;
    u8 _pad0x2F0[0xC];
    be<u32> mField0x2FC;
};

PAINTSPLASH_OFFSET(HandlerSlot026FE0FC, mFirst0x94, 0x94);
PAINTSPLASH_OFFSET(HandlerSlot026FE0FC, mSecond0xBC, 0xBC);
PAINTSPLASH_OFFSET(HandlerOwner026FE0FC, mHandler0xC, 0xC);
PAINTSPLASH_OFFSET(Divisor026FE0FC, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(GlobalEntry026FE0FC, mHandler0x2C, 0x2C);
PAINTSPLASH_OFFSET(Globals026FE0FC, mEntry0x0, 0);
PAINTSPLASH_OFFSET(Object026FE0FC, mHandlerOwner0x14, 0x14);
PAINTSPLASH_OFFSET(Object026FE0FC, mDivisor0x18, 0x18);
PAINTSPLASH_OFFSET(Object026FE0FC, mCount0x2DC, 0x2DC);
PAINTSPLASH_OFFSET(Object026FE0FC, mResult0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(Object026FE0FC, mField0x2FC, 0x2FC);

static void updateEntriesInLoop_026FE0FC(Object026FE0FC* self)
{
    PAINTSPLASH_FUNC(0x026FE0FC, void, self);
    u32 total = self->mField0x2FC;
    gabi::Local<u32> padA;
    u32 each = self->mDivisor0x18.get()->mField0x1C;
    gabi::Local<u32> padB;
    u32 count = (each != 0u) ? total / each : 0u;
    gabi::Local<u32> padC;
    self->mCount0x2DC = count;
    gabi::Local<u32> padD;
    HandlerOwner026FE0FC* handlerOwner = self->mHandlerOwner0x14.get();
    gabi::Local<u32> padE;
    u32 firstHandler = handlerOwner->mHandler0xC.get()->mFirst0x94.get();
    gabi::Local<u32> padF;
    gabi::call_ptr<void>(firstHandler, handlerOwner, 0u, 0u);
    gabi::Local<u32> padG;
    u32 index = 0u;
    gabi::Local<u32> declPad;
    count = self->mCount0x2DC;
    while (index < count) {
        u32 found = gabi::call<u32>(0x026FE0D4u, self, index);
        if (found != 0u) {
            HandlerOwner026FE0FC* ownerAgain = self->mHandlerOwner0x14.get();
            u32 handler = ownerAgain->mHandler0xC.get()->mSecond0xBC.get();
            self->mResult0x2EC = gabi::call_ptr<u32>(handler, ownerAgain);
        }
        Globals026FE0FC* globals = gabi::at<Globals026FE0FC>(g_100CE5B4.get());
        u32 globalHandler = globals->mEntry0x0.get()->mHandler0x2C.get();
        gabi::call_ptr<void>(globalHandler, globals, self->mHandlerOwner0x14.get());
        index++;
        count = self->mCount0x2DC;
    }
}

VERIFY(0x026FE0FC, updateEntriesInLoop_026FE0FC);
