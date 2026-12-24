#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			class UnixIPGlobalPropertiesFactoryPal

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "UnixIPGlobalPropertiesFactoryPal", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T $PlatformNeedsLibCWorkaround$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PlatformNeedsLibCWorkaround$");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_$PlatformNeedsLibCWorkaround$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$PlatformNeedsLibCWorkaround$");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_PlatformNeedsLibCWorkaround() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlatformNeedsLibCWorkaround", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Net.NetworkInformation.IPGlobalProperties */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Create() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
