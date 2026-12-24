#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct LayoutJsonNameAndDescriptorOnly
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "LayoutJsonNameAndDescriptorOnly", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Structures::Mono::String* name;
		BNM::Structures::Mono::String* extend;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* extendMultiple;
		BNM::IL2CPP::Il2CppObject* device;
		
		
	};
}
