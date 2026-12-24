#pragma once
#include <BNMIncludes.hpp>

namespace Microsoft {
	namespace CodeAnalysis {
		class EmbeddedAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Microsoft.CodeAnalysis", "EmbeddedAttribute", BNM::Image("UnityEngine.XRModule.dll"));
			}
			
			
			
		};
	}
}
