#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct WriteFileJson
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "WriteFileJson", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* maps;
		
		
	};
}
