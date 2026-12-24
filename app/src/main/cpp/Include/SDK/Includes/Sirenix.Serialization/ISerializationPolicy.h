#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class ISerializationPolicy
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "ISerializationPolicy", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AllowNonSerializableTypes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowNonSerializableTypes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldSerializeMember(BNM::IL2CPP::Il2CppObject* member) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldSerializeMember", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](member);
			}
			
		};
	}
}
