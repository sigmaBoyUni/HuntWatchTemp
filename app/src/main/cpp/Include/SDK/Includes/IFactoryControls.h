#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IFactoryControls
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IFactoryControls", BNM::Image("UnityEngine.UI.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateGameObject(BNM::Structures::Mono::String* name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* components) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateGameObject", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, components);
		}
		
	};
}
