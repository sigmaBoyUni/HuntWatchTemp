#pragma once
#include <BNMIncludes.hpp>

namespace LitJson {
	struct PropertyMetadata
	{
		static BNM::Class StaticClass() {
			return BNM::Class("LitJson", "PropertyMetadata", BNM::Image("Assembly-CSharp.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* Info;
		bool IsField;
		BNM::MonoType* Type;
		
		
	};
}
