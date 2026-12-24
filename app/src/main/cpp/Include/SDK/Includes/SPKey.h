#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SPKey : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SPKey", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Uri */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T uri() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uri");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Uri */
		void set_uri(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("uri");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Uri */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T proxy() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("proxy");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Uri */
		void set_proxy(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("proxy");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T use_connect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("use_connect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_use_connect(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("use_connect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Uri */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Uri() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Uri", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_UseConnect() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseConnect", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_UsesProxy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UsesProxy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		
	};
}
