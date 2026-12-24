#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class WebProxyWrapperOpaque : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "WebProxyWrapperOpaque", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Net.WebProxy */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T webProxy() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("webProxy");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.WebProxy */
		void set_webProxy(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("webProxy");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Uri */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProxy(BNM::IL2CPP::Il2CppObject* destination) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProxy", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsBypassed(BNM::IL2CPP::Il2CppObject* host) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsBypassed", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host);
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
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProxies(BNM::IL2CPP::Il2CppObject* destination) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProxies", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination);
		}
		
	};
}
