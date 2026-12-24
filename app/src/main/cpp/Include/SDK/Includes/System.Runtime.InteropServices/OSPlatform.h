#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			struct OSPlatform
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "OSPlatform", BNM::Image("mscorlib.dll"));
				}
				
				BNM::Structures::Mono::String* _osPlatform;
				static System::Runtime::InteropServices::OSPlatform* $Linux$;
				static System::Runtime::InteropServices::OSPlatform* $OSX$;
				static System::Runtime::InteropServices::OSPlatform* $Windows$;
				
				
			};
		}
	}
}
