#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct UIntPtr
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "UIntPtr", BNM::Image("mscorlib.dll"));
		}
		
		static System::UIntPtr* Zero;
		void* /*POINTER*/ _pointer;
		
		
	};
}
