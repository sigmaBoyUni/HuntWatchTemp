#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Interface {
			class MonoTlsProvider : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Interface", "MonoTlsProvider", BNM::Image("Mono.Security.dll"));
				}
				
				
				/* @brief Orig Type: System.Guid */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ID() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ID", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_SupportsSslStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsSslStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_SupportsConnectionInfo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsConnectionInfo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_SupportsMonoExtensions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsMonoExtensions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Authentication.SslProtocols */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SupportedProtocols() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportedProtocols", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_SupportsCleanShutdown() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsCleanShutdown", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
