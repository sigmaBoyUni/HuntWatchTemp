#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DefaultRuntimeFactory : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DefaultRuntimeFactory", BNM::Image("UnityEngine.UI.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.UI.DefaultControls/IFactoryControls */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Default() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.DefaultControls/IFactoryControls */
		static void set_Default(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Default");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateGameObject(BNM::Structures::Mono::String* name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* components) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateGameObject", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, components);
		}
		
	};
}
