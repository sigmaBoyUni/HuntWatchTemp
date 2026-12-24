#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef NotUsed1
#undef EmitLock
#undef EmitEnter
#undef EmitBegin
#undef EmitDone
#undef EmitSkip
#undef EmitAll
#undef Flush
#undef Lifecycle
#undef Session
#undef Synch
#undef Instance
#undef Compress
#undef Write
#undef WriteEnter
#undef WriteTake
#undef All
namespace GlobalNamespace {
	enum class TraceBits : BNM::Types::uint
	{
		None = 0,
		NotUsed1 = 1,
		EmitLock = 2,
		EmitEnter = 4,
		EmitBegin = 8,
		EmitDone = 16,
		EmitSkip = 32,
		EmitAll = 58,
		Flush = 64,
		Lifecycle = 128,
		Session = 256,
		Synch = 512,
		Instance = 1024,
		Compress = 2048,
		Write = 4096,
		WriteEnter = 8192,
		WriteTake = 16384,
		All = 4294967295
	};
}
