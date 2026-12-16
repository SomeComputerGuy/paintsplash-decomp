#include "paintsplash.h"

struct AudioWorkVtable026E8D00 {
    u8 _pad0x14[0x14];
    be<u32> mExecute;
};

struct AudioWork026E8D00 {
    u8 _pad0x2C[0x2C];
    be<u32> mState;
    u8 _pad0x30[0x4];
    gptr<AudioWorkVtable026E8D00> mVtable;
};

struct AudioWorkQueue026E8D00 {
    u8 _pad0x24[0x24];
    gptr<AudioWork026E8D00> mCurrent;
};

PAINTSPLASH_OFFSET(AudioWork026E8D00, mState, 0x2C);
PAINTSPLASH_OFFSET(AudioWork026E8D00, mVtable, 0x34);
PAINTSPLASH_OFFSET(AudioWorkQueue026E8D00, mCurrent, 0x24);

static void executePending026E8D00(AudioWorkQueue026E8D00* self)
{
    PAINTSPLASH_FUNC(0x026E8D00, void, self);
    u32 workAddress = gabi::call<u32>(0x026E8BF4u, self);
    while (workAddress) {
        AudioWork026E8D00* work = gabi::at<AudioWork026E8D00>(workAddress);
        self->mCurrent = work;
        u32 execute = self->mCurrent->mVtable->mExecute.get();
        gabi::call_ptr<void>(execute, self->mCurrent.get());
        work->mState = 3;
        gabi::call<void>(0xC0004790u, gabi::at<be<u32>>(workAddress + 0x8u));
        self->mCurrent = nullptr;
        workAddress = gabi::call<u32>(0x026E8BF4u, self);
    }
}

VERIFY(0x026E8D00, executePending026E8D00);
