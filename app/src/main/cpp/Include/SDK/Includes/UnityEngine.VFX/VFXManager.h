#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace VFX {
		class VFXManager

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.VFX", "VFXManager", BNM::Image("UnityEngine.VFXModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.VFX.VFXCameraXRSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T kDefaultCameraXRSettings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kDefaultCameraXRSettings");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.VFX.VFXCameraXRSettings */
			static void set_kDefaultCameraXRSettings(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("kDefaultCameraXRSettings");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
