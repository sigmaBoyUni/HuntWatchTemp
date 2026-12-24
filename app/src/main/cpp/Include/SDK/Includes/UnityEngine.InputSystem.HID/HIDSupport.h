#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace HID {
			class HIDSupport

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.HID", "HIDSupport", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.HID.HIDSupport/HIDPageUsage[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_SupportedHIDUsages() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SupportedHIDUsages");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.HID.HIDSupport/HIDPageUsage[] */
				static void set_s_SupportedHIDUsages(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_SupportedHIDUsages");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.HID.HIDSupport/HIDPageUsage> */
				template <typename T = void* /*GENERICTYPE*/> static T get_supportedHIDUsages() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_supportedHIDUsages", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T set_supportedHIDUsages(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_supportedHIDUsages", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Initialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
