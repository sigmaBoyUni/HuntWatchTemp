#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class ConnectionManagementElement : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "ConnectionManagementElement", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Address() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Address", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Address(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Address", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_MaxConnection() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxConnection", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_MaxConnection(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxConnection", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
