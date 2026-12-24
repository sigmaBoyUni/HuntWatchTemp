#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DirectoryEntry
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DirectoryEntry", BNM::Image("mscorlib.dll"));
		}
		
		void* /*POINTER*/ Name;
		int NameLength;
		int InodeType;
		
		
	};
}
