#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class HttpListenerElement : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "HttpListenerElement", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.HttpListenerTimeoutsElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Timeouts() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Timeouts", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UnescapeRequestUrl() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnescapeRequestUrl", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
