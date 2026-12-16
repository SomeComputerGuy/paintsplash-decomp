#include "paintsplash.h"

struct SequenceRangeCommand026FA2E4 {
    u8 _pad0x04[0x04];
    be<u32> mId;
    u8 _pad0x08[0x08];
    gptr<void> mPlayer;
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(SequenceRangeCommand026FA2E4, mId, 0x04);
PAINTSPLASH_OFFSET(SequenceRangeCommand026FA2E4, mPlayer, 0x10);
PAINTSPLASH_OFFSET(SequenceRangeCommand026FA2E4, mFirst, 0x14);
PAINTSPLASH_OFFSET(SequenceRangeCommand026FA2E4, mSecond, 0x18);

static void sendRange026FA2E4(void* self, u32 first, s32 second)
{
    PAINTSPLASH_FUNC(0x026FA2E4, void, self, first, second);
    u32 value = (u32)second;
    void* manager = gabi::call<void*>(0x026D2DC4, self, first, (s32)value);
    SequenceRangeCommand026FA2E4* command = gabi::call<SequenceRangeCommand026FA2E4*>(0x026D3178, manager, 0x1C);
    command->mSecond = value;
    value = first;
    command->mFirst = value;
    value = 0x12;
    command->mId = value;
    value = gabi::ea(self) + 0x2A8;
    command->mPlayer.v = value;
    gabi::call<void>(0x026D2EC4, manager, command);
}

VERIFY(0x026FA2E4, sendRange026FA2E4);
