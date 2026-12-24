#pragma once
#include <BNMIncludes.hpp>

namespace JetBrains {
	namespace Annotations {
		class CanBeNullAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("JetBrains.Annotations", "CanBeNullAttribute", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			
		};
	}
}
