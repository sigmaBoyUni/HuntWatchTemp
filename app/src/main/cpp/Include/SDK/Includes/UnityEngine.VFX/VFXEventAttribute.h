#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace VFX {
		class VFXEventAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.VFX", "VFXEventAttribute", BNM::Image("UnityEngine.VFXModule.dll"));
			}
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T m_Ptr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Ptr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_m_Ptr(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_Ptr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Owner() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Owner");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Owner(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Owner");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.VFX.VisualEffectAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VfxAsset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VfxAsset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.VFX.VisualEffectAsset */
			void set_m_VfxAsset(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_VfxAsset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.VFX.VFXEventAttribute */
			template <typename T = UnityEngine::VFX::VFXEventAttribute*> static T CreateEventAttributeWrapper() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateEventAttributeWrapper", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetWrapValue(BNM::Types::nuint ptrToEventAttribute) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetWrapValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ptrToEventAttribute);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T Internal_Create() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.VFX::VFXEventAttribute::Internal_Create");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.VFX.VFXEventAttribute */
			template <typename T = UnityEngine::VFX::VFXEventAttribute*> static T Internal_InstanciateVFXEventAttribute(BNM::IL2CPP::Il2CppObject* vfxAsset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_InstanciateVFXEventAttribute", 1);
				return __bnm__method__(vfxAsset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Internal_InitFromAsset(BNM::IL2CPP::Il2CppObject* vfxAsset) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.VFX::VFXEventAttribute::Internal_InitFromAsset");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, vfxAsset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Release() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Internal_Destroy(BNM::Types::nuint ptr) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.VFX::VFXEventAttribute::Internal_Destroy");
				return (T)__bnm__method__(ptr);
			}
			
		};
	}
}
