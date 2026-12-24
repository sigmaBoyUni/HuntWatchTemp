#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class SetupCoroutine : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "SetupCoroutine", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvokeMoveNext(BNM::IL2CPP::Il2CppObject* enumerator, BNM::Types::nuint returnValueAddress) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeMoveNext", 2);
			return __bnm__method__(enumerator, returnValueAddress);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T InvokeMember(BNM::IL2CPP::Il2CppObject* behaviour, BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* variable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeMember", 3);
			return __bnm__method__(behaviour, name, variable);
		}
		
	};
}
