#include "paintsplash.h"

struct Command026D3064 {
    gptr<Command026D3064> mNext;
    u8 _pad0x4[0x4];
    be<u32> mField0x8;
};

struct Manager026D3064 {
    u8 _pad0x4A4[0x4A4];
    be<u32> mField0x4A4;
};

PAINTSPLASH_OFFSET(Command026D3064, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Manager026D3064, mField0x4A4, 0x4A4);

static void releaseCommandList_026D3064(Manager026D3064* self, Command026D3064* command)
{
    PAINTSPLASH_FUNC(0x026D3064, void, self, command);
    self->mField0x4A4 = command->mField0x8;
    for (;;) {
        Command026D3064* next = command->mNext.get();
        if (next == nullptr) break;
        command = next;
    }
    gabi::call<void>(0x026D3050, gabi::at<u8>(gabi::ea(self) + 0x4A8), command);
}

VERIFY(0x026D3064, releaseCommandList_026D3064);
