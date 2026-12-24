#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct WriteActionJson
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "WriteActionJson", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Structures::Mono::String* name;
		BNM::Structures::Mono::String* type;
		BNM::Structures::Mono::String* id;
		BNM::Structures::Mono::String* expectedControlType;
		BNM::Structures::Mono::String* processors;
		BNM::Structures::Mono::String* interactions;
		bool initialStateCheck;
		
		
	};
}
