#include "paintsplash.h"

struct RemoteSpeaker026DA0EC {
    u8 mPadding0;
    be<u8> mActive;
    be<u8> mReady;
    u8 mPadding3[3];
    be<u8> mAlarmPending;
    be<u8> mAlarmActive;
    u8 mPadding8[0x38];
    u8 mStartAlarm[0x58];
    u8 mStopAlarm[0x58];
};

PAINTSPLASH_OFFSET(RemoteSpeaker026DA0EC, mActive, 0x1);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA0EC, mReady, 0x2);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA0EC, mAlarmPending, 0x6);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA0EC, mAlarmActive, 0x7);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA0EC, mStartAlarm, 0x40);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA0EC, mStopAlarm, 0x98);

static void resetRemoteSpeaker_026DA0EC(RemoteSpeaker026DA0EC* self)
{
    PAINTSPLASH_FUNC(0x026DA0EC, void, self);
    self->mActive = 0; self->mReady = 0;
    gabi::call<void>(0xC00045D8, gabi::at<void>(gabi::ea(self) + 0x40u));
    self->mAlarmPending = 0;
    gabi::call<void>(0xC00045D8, gabi::at<void>(gabi::ea(self) + 0x98u));
    self->mAlarmActive = 0;
}

VERIFY(0x026DA0EC, resetRemoteSpeaker_026DA0EC);
