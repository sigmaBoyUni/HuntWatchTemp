#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		struct FileStatus
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "FileStatus", BNM::Image("mscorlib.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* _fileStatus;
			int _fileStatusInitialized;
			bool $InitiallyDirectory$;
			bool _isDirectory;
			bool _exists;
			
			
		};
	}
}
