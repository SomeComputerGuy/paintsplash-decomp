#include "paintsplash.h"

struct Command026D2EC4 {
    gptr<Command026D2EC4> mNext0x0;
};

struct CommandQueue026D2EC4 {
    u8 _pad0x494[0x494];
    gptr<Command026D2EC4> mFirst0x494;
    gptr<Command026D2EC4> mLast0x498;
    u8 _pad0x4A0[0x4];
    be<u32> mNextSerial0x4A0;
};

PAINTSPLASH_OFFSET(CommandQueue026D2EC4, mFirst0x494, 0x494);
PAINTSPLASH_OFFSET(CommandQueue026D2EC4, mLast0x498, 0x498);
PAINTSPLASH_OFFSET(CommandQueue026D2EC4, mNextSerial0x4A0, 0x4A0);

static u32 pushCommand_026D2EC4(CommandQueue026D2EC4* self, Command026D2EC4* command)
{
    PAINTSPLASH_FUNC(0x026D2EC4, u32, self, command);
    Command026D2EC4* tail = self->mLast0x498.get();
    if (tail)
        tail->mNext0x0 = command;
    else
        self->mFirst0x494 = command;
    return (self->mLast0x498 = command, command->mNext0x0 = nullptr, (u32)self->mNextSerial0x4A0);
}

VERIFY(0x026D2EC4, pushCommand_026D2EC4);
