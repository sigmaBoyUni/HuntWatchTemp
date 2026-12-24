#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace VFX {
		class VFXSpawnerState : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.VFX", "VFXSpawnerState", BNM::Image("UnityEngine.VFXModule.dll"));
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
			/* @brief Orig Type: UnityEngine.VFX.VFXEventAttribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_WrapEventAttribute() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WrapEventAttribute");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.VFX.VFXEventAttribute */
			void set_m_WrapEventAttribute(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_WrapEventAttribute");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.VFX.VFXSpawnerState */
			template <typename T = UnityEngine::VFX::VFXSpawnerState*> static T CreateSpawnerStateWrapper() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSpawnerStateWrapper", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PrepareWrapper() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareWrapper", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetWrapValue(BNM::Types::nuint ptrToSpawnerState, BNM::Types::nuint ptrToEventAttribute) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetWrapValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ptrToSpawnerState, ptrToEventAttribute);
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
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.VFX::VFXSpawnerState::Internal_Destroy");
				return (T)__bnm__method__(ptr);
			}
			
		};
	}
}
