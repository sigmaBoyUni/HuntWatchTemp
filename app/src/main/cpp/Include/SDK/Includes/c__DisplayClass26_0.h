#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass26_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass26_0", BNM::Image("PlayFab.dll"));
		}
		
		/* @brief Orig Type: System.Reflection.ConstructorInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T constructorInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("constructorInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.ConstructorInfo */
		void set_constructorInfo(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("constructorInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConstructorByReflectionb__0(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<GetConstructorByReflection>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
		}
		
	};
}
