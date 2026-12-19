#pragma once
#include "paintsplash.h"

struct Class_026E639C {
    be<u32> mCallback;
    be<u32> mCallbackContext;
    u8 _pad0x8[0x4];
    be<u32> mFirstRequest;
    be<u32> mLastRequest;
    u8 _pad0x14[0x50];
    be<u32> mOutputOffset;
    be<u32> mSampleFormat;
    be<u32> mSampleRate;
    u8 _pad0x70[0x20];
    be<u32> mPlaybackMode;
    u8 _pad0x94[0x168];
    be<u32> mCurrentOffset;
    be<u8> mPaused;
};

PAINTSPLASH_OFFSET(Class_026E639C, mCallback, 0x0);
PAINTSPLASH_OFFSET(Class_026E639C, mCallbackContext, 0x4);
PAINTSPLASH_OFFSET(Class_026E639C, mFirstRequest, 0xC);
PAINTSPLASH_OFFSET(Class_026E639C, mLastRequest, 0x10);
PAINTSPLASH_OFFSET(Class_026E639C, mOutputOffset, 0x64);
PAINTSPLASH_OFFSET(Class_026E639C, mSampleFormat, 0x68);
PAINTSPLASH_OFFSET(Class_026E639C, mSampleRate, 0x6C);
PAINTSPLASH_OFFSET(Class_026E639C, mPlaybackMode, 0x90);
PAINTSPLASH_OFFSET(Class_026E639C, mCurrentOffset, 0x1FC);
PAINTSPLASH_OFFSET(Class_026E639C, mPaused, 0x200);
