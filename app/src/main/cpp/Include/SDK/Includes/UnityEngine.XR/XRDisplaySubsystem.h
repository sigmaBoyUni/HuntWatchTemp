#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		class XRDisplaySubsystem : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.XR", "XRDisplaySubsystem", BNM::Image("UnityEngine.XRModule.dll"));
			}
			
			/* @brief Orig Type: System.Action`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T displayFocusChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("displayFocusChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Boolean> */
			void set_displayFocusChanged(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("displayFocusChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeDisplayFocusChanged(bool focus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeDisplayFocusChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](focus);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MarkTransformLateLatched(BNM::IL2CPP::Il2CppObject* transform, int nodeType) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine.XR::XRDisplaySubsystem::MarkTransformLateLatched");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, transform, nodeType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetAppGPUTimeLastFrame(BNM::IL2CPP::Il2CppObject** gpuTimeLastFrame) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.XR::XRDisplaySubsystem::TryGetAppGPUTimeLastFrame");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, gpuTimeLastFrame);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetCompositorGPUTimeLastFrame(BNM::IL2CPP::Il2CppObject** gpuTimeLastFrameCompositor) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.XR::XRDisplaySubsystem::TryGetCompositorGPUTimeLastFrame");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, gpuTimeLastFrameCompositor);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetDisplayRefreshRate(BNM::IL2CPP::Il2CppObject** displayRefreshRate) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.XR::XRDisplaySubsystem::TryGetDisplayRefreshRate");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, displayRefreshRate);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetMotionToPhoton(BNM::IL2CPP::Il2CppObject** motionToPhoton) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.XR::XRDisplaySubsystem::TryGetMotionToPhoton");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, motionToPhoton);
			}
			
		};
	}
}
