#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ProxyScriptChain : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ProxyScriptChain", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.WebProxy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Proxy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Proxy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebProxy */
			void set_m_Proxy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Proxy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Uri[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ScriptProxies() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScriptProxies");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri[] */
			void set_m_ScriptProxies(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ScriptProxies");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_CurrentIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_CurrentIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CurrentIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_SyncStatus() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SyncStatus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_SyncStatus(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SyncStatus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetNextProxy(BNM::IL2CPP::Il2CppObject** proxy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextProxy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](proxy);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Abort() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abort", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
