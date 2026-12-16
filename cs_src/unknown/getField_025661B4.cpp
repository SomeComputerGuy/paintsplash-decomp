#include "paintsplash.h"

struct Manager025661B4 {
    u8 _opaque;
};

struct Thread025661B4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Thread025661B4, mField0x14, 0x14);

struct Leaf025661B4 {
    u8 _opaque;
};

struct Inner025661B4 {
    u8 _pad0x60[0x60];
    gptr<Leaf025661B4> mField0x60;
};

struct Mid025661B4 {
    u8 _pad0x978[0x978];
    gptr<Inner025661B4> mField0x978;
};

struct Arg025661B4 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Mid025661B4, mField0x978, 0x978);
PAINTSPLASH_OFFSET(Inner025661B4, mField0x60, 0x60);

static constexpr u32 kManagerSlot = 0x100B5F3C;

static Leaf025661B4* getField_025661B4(Arg025661B4* arg)
{
    PAINTSPLASH_FUNC(0x025661B4, Leaf025661B4*, arg);
    gabi::call<Thread025661B4*>(0x0211CF98, gabi::at<Manager025661B4>(gabi::load<u32>(kManagerSlot)))->mField0x14 = 1;
    return gabi::call<Mid025661B4*>(0x0226DBCC, arg)->mField0x978.get()->mField0x60.get();
}

VERIFY(0x025661B4, getField_025661B4);
