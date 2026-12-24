#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ElementPropertyPair
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ElementPropertyPair", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		static void* /*GENERICTYPE*/ Comparer;
		BNM::IL2CPP::Il2CppObject* element;
		int property;
		
		
	};
}
