#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class UnityString : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "UnityString", BNM::Image("UnityEngine.SharedInternalsModule.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Format(BNM::Structures::Mono::String* fmt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 2);
			return __bnm__method__(fmt, args);
		}
		
	};
}
