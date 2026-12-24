#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct IntPtr
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IntPtr", BNM::Image("mscorlib.dll"));
		}
		
		void* /*POINTER*/ m_value;
		static System::IntPtr* Zero;
		
		
	};
}
