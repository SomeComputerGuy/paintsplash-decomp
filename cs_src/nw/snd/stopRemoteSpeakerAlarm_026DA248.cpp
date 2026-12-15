#include "paintsplash.h"

struct RemoteSpeaker026DA248 {
    u8 mPadding0[6];
    be<u8> mAlarmPending;
    be<u8> mAlarmActive;
};

PAINTSPLASH_OFFSET(RemoteSpeaker026DA248, mAlarmPending, 0x6);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA248, mAlarmActive, 0x7);

static void stopRemoteSpeakerAlarm_026DA248(void* alarm)
{
    PAINTSPLASH_FUNC(0x026DA248, void, alarm);
    RemoteSpeaker026DA248* owner = gabi::call<RemoteSpeaker026DA248*>(0xC0004660, alarm);
    if (owner->mAlarmActive) {
        gabi::call<void>(0xC00045D8, gabi::at<void>(gabi::ea(owner) + 0x40u));
        owner->mAlarmPending = 0;
    }
    owner->mAlarmActive = 0;
}

VERIFY(0x026DA248, stopRemoteSpeakerAlarm_026DA248);
