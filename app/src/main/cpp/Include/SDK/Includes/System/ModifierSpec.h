#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ModifierSpec
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ModifierSpec", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T Resolve(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resolve", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: System.Text.StringBuilder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Append(BNM::IL2CPP::Il2CppObject* sb) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sb);
		}
		
	};
}
