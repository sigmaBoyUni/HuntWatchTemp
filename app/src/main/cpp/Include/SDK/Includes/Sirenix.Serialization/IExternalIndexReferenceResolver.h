#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class IExternalIndexReferenceResolver
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "IExternalIndexReferenceResolver", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryResolveReference(int index, BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryResolveReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanReference(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject** index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, index);
			}
			
		};
	}
}
