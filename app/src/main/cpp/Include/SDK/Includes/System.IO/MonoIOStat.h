#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		struct MonoIOStat
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "MonoIOStat", BNM::Image("mscorlib.dll"));
			}
			
			int fileAttributes;
			int64_t Length;
			int64_t CreationTime;
			int64_t LastAccessTime;
			int64_t LastWriteTime;
			
			
		};
	}
}
