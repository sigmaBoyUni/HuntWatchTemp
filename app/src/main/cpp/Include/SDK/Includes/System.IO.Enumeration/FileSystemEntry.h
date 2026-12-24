#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		namespace Enumeration {
			struct FileSystemEntry
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.IO.Enumeration", "FileSystemEntry", BNM::Image("mscorlib.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* _directoryEntry;
				BNM::IL2CPP::Il2CppObject* _status;
				void* /*GENERICTYPE*/ _pathBuffer;
				void* /*GENERICTYPE*/ _fullPath;
				void* /*GENERICTYPE*/ _fileName;
				BNM::IL2CPP::Il2CppObject* _fileNameBuffer;
				int _initialAttributes;
				void* /*GENERICTYPE*/ $Directory$;
				void* /*GENERICTYPE*/ $RootDirectory$;
				void* /*GENERICTYPE*/ $OriginalRootDirectory$;
				
				
			};
		}
	}
}
