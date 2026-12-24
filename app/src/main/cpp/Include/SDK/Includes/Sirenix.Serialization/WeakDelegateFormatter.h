#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class WeakDelegateFormatter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "WeakDelegateFormatter", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			
		};
	}
}
