#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Collections {
		class ReadOnlyAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Collections", "ReadOnlyAttribute", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			
		};
	}
}
