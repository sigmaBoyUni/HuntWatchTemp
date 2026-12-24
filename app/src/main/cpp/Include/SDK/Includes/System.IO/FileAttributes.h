#pragma once
#include <BNMIncludes.hpp>

#undef ReadOnly
#undef Hidden
#undef System
#undef Directory
#undef Archive
#undef Device
#undef Normal
#undef Temporary
#undef SparseFile
#undef ReparsePoint
#undef Compressed
#undef Offline
#undef NotContentIndexed
#undef Encrypted
#undef IntegrityStream
#undef NoScrubData
namespace System {
	namespace IO {
		enum class FileAttributes : int
		{
			ReadOnly = 1,
			Hidden = 2,
			System = 4,
			Directory = 16,
			Archive = 32,
			Device = 64,
			Normal = 128,
			Temporary = 256,
			SparseFile = 512,
			ReparsePoint = 1024,
			Compressed = 2048,
			Offline = 4096,
			NotContentIndexed = 8192,
			Encrypted = 16384,
			IntegrityStream = 32768,
			NoScrubData = 131072
		};
	}
}
