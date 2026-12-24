#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class TypeIdentifiers : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "TypeIdentifiers", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.TypeIdentifier */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FromDisplay(BNM::Structures::Mono::String* displayName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromDisplay", 1);
			return __bnm__method__(displayName);
		}
		
	};
}
