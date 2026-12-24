#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class DefaultProxySectionInternal : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "DefaultProxySectionInternal", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Net.IWebProxy */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T webProxy() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("webProxy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.IWebProxy */
				void set_webProxy(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("webProxy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T classSyncObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("classSyncObject");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set_classSyncObject(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("classSyncObject");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Net.IWebProxy */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDefaultProxy_UsingOldMonoCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultProxy_UsingOldMonoCode", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Net.IWebProxy */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSystemWebProxy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSystemWebProxy", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ClassSyncObject() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClassSyncObject", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Net.Configuration.DefaultProxySectionInternal */
				template <typename T = System::Net::Configuration::DefaultProxySectionInternal*> static T GetSection() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSection", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Net.IWebProxy */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WebProxy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WebProxy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
