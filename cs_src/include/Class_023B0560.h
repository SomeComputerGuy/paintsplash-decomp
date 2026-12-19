#pragma once
#include "paintsplash.h"

struct Class_023B0560 {
    be<f32> mV0x00;
    be<f32> mV0x04;
    be<f32> mV0x08;
    be<f32> mV0x0C;
    be<f32> mV0x10;
    u8 _pad0x14[0x4];
    be<u8> mMode0x18;
    u8 _pad0x19[0x3];
    be<f32> mOut0x1C;
    be<f32> mOut0x20;
    be<f32> mOut0x24;
    be<f32> mOut0x28;
    be<f32> mOut0x2C;
    be<f32> mOut0x30;
    be<f32> mOut0x34;
};

PAINTSPLASH_OFFSET(Class_023B0560, mV0x00, 0x0);
PAINTSPLASH_OFFSET(Class_023B0560, mV0x04, 0x4);
PAINTSPLASH_OFFSET(Class_023B0560, mV0x08, 0x8);
PAINTSPLASH_OFFSET(Class_023B0560, mV0x0C, 0xC);
PAINTSPLASH_OFFSET(Class_023B0560, mV0x10, 0x10);
PAINTSPLASH_OFFSET(Class_023B0560, mMode0x18, 0x18);
PAINTSPLASH_OFFSET(Class_023B0560, mOut0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_023B0560, mOut0x20, 0x20);
PAINTSPLASH_OFFSET(Class_023B0560, mOut0x24, 0x24);
PAINTSPLASH_OFFSET(Class_023B0560, mOut0x28, 0x28);
PAINTSPLASH_OFFSET(Class_023B0560, mOut0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_023B0560, mOut0x30, 0x30);
PAINTSPLASH_OFFSET(Class_023B0560, mOut0x34, 0x34);
