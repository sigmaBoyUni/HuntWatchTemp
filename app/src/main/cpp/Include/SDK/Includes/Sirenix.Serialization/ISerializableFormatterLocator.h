#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class ISerializableFormatterLocator : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "ISerializableFormatterLocator", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetFormatter(BNM::MonoType* type, int step, BNM::IL2CPP::Il2CppObject* policy, bool allowWeakFallbackFormatters, BNM::IL2CPP::Il2CppObject** formatter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetFormatter", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, step, policy, allowWeakFallbackFormatters, formatter);
			}
			
		};
	}
}
