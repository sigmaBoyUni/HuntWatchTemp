#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Authentication {
			namespace ExtendedProtection {
				class ExtendedProtectionPolicy : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Authentication.ExtendedProtection", "ExtendedProtectionPolicy", BNM::Image("System.dll"));
					}
					
					
					/* @brief Orig Type: System.Security.Authentication.ExtendedProtection.ChannelBinding */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CustomChannelBinding() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CustomChannelBinding", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Authentication.ExtendedProtection.PolicyEnforcement */
					template <typename T = int> T get_PolicyEnforcement() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PolicyEnforcement", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T ToString() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T System_Runtime_Serialization_ISerializable_GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.ISerializable.GetObjectData", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
					}
					
				};
			}
		}
	}
}
