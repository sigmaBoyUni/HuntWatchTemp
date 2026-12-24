#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class UncNameHelper : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "UncNameHelper", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ParseCanonicalName(BNM::Structures::Mono::String* str, int start, int end, BNM::IL2CPP::Il2CppObject* loopback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseCanonicalName", 4);
			return __bnm__method__(str, start, end, loopback);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsValid(void* /*POINTER*/ name, BNM::Types::ushort start, BNM::IL2CPP::Il2CppObject* returnedEnd, bool notImplicitFile) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 4);
			return __bnm__method__(name, start, returnedEnd, notImplicitFile);
		}
		
	};
}
