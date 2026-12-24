#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		class XRDevice

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.XR", "XRDevice", BNM::Image("UnityEngine.VRModule.dll"));
			}
			
			/* @brief Orig Type: System.Action`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T deviceLoaded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deviceLoaded");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.String> */
			static void set_deviceLoaded(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("deviceLoaded");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DisableAutoXRCameraTracking(BNM::IL2CPP::Il2CppObject* camera, bool disabled) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine.XR::XRDevice::DisableAutoXRCameraTracking");
				return (T)__bnm__method__(camera, disabled);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InvokeDeviceLoaded(BNM::Structures::Mono::String* loadedDeviceName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeDeviceLoaded", 1);
				return __bnm__method__(loadedDeviceName);
			}
			
		};
	}
}
