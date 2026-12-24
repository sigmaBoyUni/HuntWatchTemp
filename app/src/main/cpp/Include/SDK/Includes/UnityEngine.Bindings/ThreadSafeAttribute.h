#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Bindings {
		class ThreadSafeAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Bindings", "ThreadSafeAttribute", BNM::Image("UnityEngine.SharedInternalsModule.dll"));
			}
			
			
			
		};
	}
}
