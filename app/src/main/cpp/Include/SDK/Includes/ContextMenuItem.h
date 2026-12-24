#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ContextMenuItem
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ContextMenuItem", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
		}
		
		BNM::Structures::Mono::String* Path;
		bool On;
		bool AddSeparatorBefore;
		BNM::IL2CPP::Il2CppObject* OnClick;
		
		
	};
}
