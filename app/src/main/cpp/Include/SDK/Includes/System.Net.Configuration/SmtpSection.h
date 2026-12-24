#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class SmtpSection : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "SmtpSection", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Net.Mail.SmtpDeliveryFormat */
				template <typename T = int> T get_DeliveryFormat() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeliveryFormat", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DeliveryFormat(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DeliveryFormat", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Net.Mail.SmtpDeliveryMethod */
				template <typename T = int> T get_DeliveryMethod() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeliveryMethod", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DeliveryMethod(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DeliveryMethod", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_From() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_From", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_From(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_From", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Net.Configuration.SmtpNetworkElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Network() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Network", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.SmtpSpecifiedPickupDirectoryElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SpecifiedPickupDirectory() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SpecifiedPickupDirectory", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
