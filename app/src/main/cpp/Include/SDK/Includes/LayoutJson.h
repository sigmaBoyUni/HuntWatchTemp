#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct LayoutJson
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "LayoutJson", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Structures::Mono::String* name;
		BNM::Structures::Mono::String* extend;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* extendMultiple;
		BNM::Structures::Mono::String* format;
		BNM::Structures::Mono::String* beforeRender;
		BNM::Structures::Mono::String* runInBackground;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* commonUsages;
		BNM::Structures::Mono::String* displayName;
		BNM::Structures::Mono::String* description;
		BNM::Structures::Mono::String* type;
		BNM::Structures::Mono::String* variant;
		bool isGenericTypeOfDevice;
		bool hideInUI;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* controls;
		
		
	};
}
