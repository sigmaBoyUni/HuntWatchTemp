#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Collections {
		class WriteOnlyAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Collections", "WriteOnlyAttribute", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			
		};
	}
}
