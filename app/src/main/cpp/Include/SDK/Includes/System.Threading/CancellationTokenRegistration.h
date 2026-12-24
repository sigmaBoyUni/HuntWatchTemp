#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		struct CancellationTokenRegistration
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "CancellationTokenRegistration", BNM::Image("mscorlib.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_callbackInfo;
			void* /*GENERICTYPE*/ m_registrationInfo;
			
			
		};
	}
}
