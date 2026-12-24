#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class SocketElement : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "SocketElement", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_AlwaysUseCompletionPortsForAccept() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AlwaysUseCompletionPortsForAccept", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AlwaysUseCompletionPortsForAccept(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AlwaysUseCompletionPortsForAccept", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_AlwaysUseCompletionPortsForConnect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AlwaysUseCompletionPortsForConnect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AlwaysUseCompletionPortsForConnect(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AlwaysUseCompletionPortsForConnect", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Net.Sockets.IPProtectionLevel */
				template <typename T = int> T get_IPProtectionLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IPProtectionLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IPProtectionLevel(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IPProtectionLevel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PostDeserialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDeserialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
