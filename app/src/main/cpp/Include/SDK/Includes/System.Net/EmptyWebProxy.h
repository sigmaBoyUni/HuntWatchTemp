#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class EmptyWebProxy : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "EmptyWebProxy", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.ICredentials */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_credentials() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_credentials");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ICredentials */
			void set_m_credentials(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_credentials");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProxy(BNM::IL2CPP::Il2CppObject* uri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProxy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsBypassed(BNM::IL2CPP::Il2CppObject* uri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsBypassed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri);
			}
			/* @brief Orig Type: System.Net.ICredentials */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Credentials() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Credentials", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Credentials(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Credentials", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.ProxyChain */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Net_IAutoWebProxy_GetProxies(BNM::IL2CPP::Il2CppObject* destination) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Net.IAutoWebProxy.GetProxies", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination);
			}
			
		};
	}
}
