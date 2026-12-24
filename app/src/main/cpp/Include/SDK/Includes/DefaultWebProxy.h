#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DefaultWebProxy : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DefaultWebProxy", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Net.WebSockets.ClientWebSocket/DefaultWebProxy */
		template <typename T = GlobalNamespace::DefaultWebProxy*> static T $Instance$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Instance$");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.WebSockets.ClientWebSocket/DefaultWebProxy */
		static void set_$Instance$(GlobalNamespace::DefaultWebProxy* value) {
			static BNM::Field<GlobalNamespace::DefaultWebProxy*> __bnm__field__ = StaticClass().GetField("$Instance$");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Net.WebSockets.ClientWebSocket/DefaultWebProxy */
		template <typename T = GlobalNamespace::DefaultWebProxy*> static T get_Instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
			return __bnm__method__();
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
		
	};
}
