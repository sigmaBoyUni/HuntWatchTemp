#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class HttpListenerTimeoutsElement : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "HttpListenerTimeoutsElement", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.TimeSpan */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DrainEntityBody() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DrainEntityBody", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.TimeSpan */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_EntityBody() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EntityBody", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.TimeSpan */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HeaderWait() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HeaderWait", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.TimeSpan */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_IdleConnection() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IdleConnection", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_MinSendBytesPerSecond() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MinSendBytesPerSecond", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.TimeSpan */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RequestQueue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestQueue", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
