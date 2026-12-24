#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			class XRUtilities

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.XR", "XRUtilities", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T InterfaceMatchAnyVersion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InterfaceMatchAnyVersion");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_InterfaceMatchAnyVersion(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("InterfaceMatchAnyVersion");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T InterfaceV1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InterfaceV1");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_InterfaceV1(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("InterfaceV1");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T InterfaceCurrent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InterfaceCurrent");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_InterfaceCurrent(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("InterfaceCurrent");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
