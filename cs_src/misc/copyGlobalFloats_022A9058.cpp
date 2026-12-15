#include "paintsplash.h"

struct Globals022A9058 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Globals022A9058, mField0xC, 0xC);

static void copyGlobalFloats_022A9058()
{
    PAINTSPLASH_FUNC(0x022A9058, void);
    u32 value = gabi::at<be<u32>>(0x1002D3E0)->get();
    gabi::at<Globals022A9058>(0x10126234)->mField0x8 = value;
    value = gabi::at<be<u32>>(0x1002D348)->get();
    gabi::at<Globals022A9058>(0x10126234)->mField0x0 = value;
    value = gabi::at<be<u32>>(0x1002D3D8)->get();
    gabi::at<Globals022A9058>(0x10126234)->mField0xC = value;
    value = gabi::at<be<u32>>(0x1002D3DC)->get();
    gabi::at<Globals022A9058>(0x10126234)->mField0x4 = value;
}

VERIFY(0x022A9058, copyGlobalFloats_022A9058);
