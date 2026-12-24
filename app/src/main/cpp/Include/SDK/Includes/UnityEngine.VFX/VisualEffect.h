#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace VFX {
		class VisualEffect : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.VFX", "VisualEffect", BNM::Image("UnityEngine.VFXModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.VFX.VFXEventAttribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_cachedEventAttribute() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_cachedEventAttribute");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.VFX.VFXEventAttribute */
			void set_m_cachedEventAttribute(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_cachedEventAttribute");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.VFX.VFXOutputEventArgs> */
			template <typename T = void* /*GENERICTYPE*/> T outputEventReceived() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outputEventReceived");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.VFX.VFXOutputEventArgs> */
			void set_outputEventReceived(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("outputEventReceived");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.VFX.VisualEffectAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_visualEffectAsset() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.VFX::VisualEffect::get_visualEffectAsset");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: UnityEngine.VFX.VFXEventAttribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateVFXEventAttribute() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateVFXEventAttribute", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.VFX.VFXEventAttribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T InvokeGetCachedEventAttributeForOutputEvent_Internal(UnityEngine::VFX::VisualEffect* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeGetCachedEventAttributeForOutputEvent_Internal", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InvokeOutputEventReceived_Internal(UnityEngine::VFX::VisualEffect* source, int eventNameId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeOutputEventReceived_Internal", 2);
				return __bnm__method__(source, eventNameId);
			}
			
		};
	}
}
