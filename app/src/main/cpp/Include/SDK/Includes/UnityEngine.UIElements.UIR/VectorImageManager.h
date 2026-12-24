#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class VectorImageManager : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "VectorImageManager", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.UIR.VectorImageManager> */
				template <typename T = void* /*GENERICTYPE*/> static T instances() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instances");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.UIR.VectorImageManager> */
				static void set_instances(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("instances");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerRegister() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerRegister");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerRegister(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerRegister");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerUnregister() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerUnregister");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerUnregister(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerUnregister");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.AtlasBase */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Atlas() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Atlas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.AtlasBase */
				void set_m_Atlas(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Atlas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.VectorImage,UnityEngine.UIElements.UIR.VectorImageRenderInfo> */
				template <typename T = void* /*GENERICTYPE*/> T m_Registered() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Registered");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.VectorImage,UnityEngine.UIElements.UIR.VectorImageRenderInfo> */
				void set_m_Registered(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Registered");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.VectorImageRenderInfoPool */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RenderInfoPool() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RenderInfoPool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.VectorImageRenderInfoPool */
				void set_m_RenderInfoPool(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RenderInfoPool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.GradientRemapPool */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_GradientRemapPool() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GradientRemapPool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.GradientRemapPool */
				void set_m_GradientRemapPool(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_GradientRemapPool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.GradientSettingsAtlas */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_GradientSettingsAtlas() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GradientSettingsAtlas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.GradientSettingsAtlas */
				void set_m_GradientSettingsAtlas(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_GradientSettingsAtlas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_LoggedExhaustedSettingsAtlas() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LoggedExhaustedSettingsAtlas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_LoggedExhaustedSettingsAtlas(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_LoggedExhaustedSettingsAtlas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $disposed$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$disposed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$disposed$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$disposed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_atlas() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_atlas", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_disposed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disposed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_disposed(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disposed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Commit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Commit", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.GradientRemap */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddUser(BNM::IL2CPP::Il2CppObject* vi, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUser", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vi, context);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.VectorImageRenderInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Register(BNM::IL2CPP::Il2CppObject* vi, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vi, context);
				}
				
			};
		}
	}
}
