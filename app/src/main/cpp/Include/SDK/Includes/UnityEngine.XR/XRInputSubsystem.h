#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		class XRInputSubsystem : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.XR", "XRInputSubsystem", BNM::Image("UnityEngine.XRModule.dll"));
			}
			
			/* @brief Orig Type: System.Action`1<UnityEngine.XR.XRInputSubsystem> */
			template <typename T = void* /*GENERICTYPE*/> T trackingOriginUpdated() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trackingOriginUpdated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.XR.XRInputSubsystem> */
			void set_trackingOriginUpdated(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("trackingOriginUpdated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.XR.XRInputSubsystem> */
			template <typename T = void* /*GENERICTYPE*/> T boundaryChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("boundaryChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.XR.XRInputSubsystem> */
			void set_boundaryChanged(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("boundaryChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.UInt64> */
			template <typename T = void* /*GENERICTYPE*/> T m_DeviceIdsCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceIdsCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.UInt64> */
			void set_m_DeviceIdsCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DeviceIdsCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryRecenter() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.XR::XRInputSubsystem::TryRecenter");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TrySetTrackingOriginMode(int origin) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine.XR::XRInputSubsystem::TrySetTrackingOriginMode");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, origin);
			}
			/* @brief Orig Type: UnityEngine.XR.TrackingOriginModeFlags */
			template <typename T = int> T GetTrackingOriginMode() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.XR::XRInputSubsystem::GetTrackingOriginMode");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: UnityEngine.XR.TrackingOriginModeFlags */
			template <typename T = int> T GetSupportedTrackingOriginModes() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.XR::XRInputSubsystem::GetSupportedTrackingOriginModes");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_trackingOriginUpdated(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_trackingOriginUpdated", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_trackingOriginUpdated(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_trackingOriginUpdated", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InvokeTrackingOriginUpdatedEvent(BNM::Types::nuint internalPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeTrackingOriginUpdatedEvent", 1);
				return __bnm__method__(internalPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InvokeBoundaryChangedEvent(BNM::Types::nuint internalPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeBoundaryChangedEvent", 1);
				return __bnm__method__(internalPtr);
			}
			
		};
	}
}
