#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class UxmlFactory : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "UxmlFactory", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		
		
	};
}
