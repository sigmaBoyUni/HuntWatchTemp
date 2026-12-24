#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ProxyChain : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ProxyChain", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Uri> */
			template <typename T = void* /*GENERICTYPE*/> T m_Cache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Cache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Uri> */
			void set_m_Cache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Cache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_CacheComplete() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CacheComplete");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_CacheComplete(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CacheComplete");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ProxyChain/ProxyEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MainEnumerator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MainEnumerator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ProxyChain/ProxyEnumerator */
			void set_m_MainEnumerator(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MainEnumerator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Destination() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Destination");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set_m_Destination(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Destination");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HttpAbortDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HttpAbortDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HttpAbortDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpAbortDelegate */
			void set_m_HttpAbortDelegate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HttpAbortDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<System.Uri> */
			template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<System.Uri> */
			template <typename T = void* /*GENERICTYPE*/> T get_Enumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Enumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Destination() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Destination", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Abort() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abort", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HttpAbort(BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* webException) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HttpAbort", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, webException);
			}
			/* @brief Orig Type: System.Net.HttpAbortDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HttpAbortDelegate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HttpAbortDelegate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetNextProxy(BNM::IL2CPP::Il2CppObject** proxy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextProxy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](proxy);
			}
			
		};
	}
}
