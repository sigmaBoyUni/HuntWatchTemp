#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Buffers {
		struct MemoryHandle
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Buffers", "MemoryHandle", BNM::Image("mscorlib.dll"));
			}
			
			void* /*POINTER*/ _pointer;
			BNM::IL2CPP::Il2CppObject* _handle;
			BNM::IL2CPP::Il2CppObject* _pinnable;
			
			
		};
	}
}
