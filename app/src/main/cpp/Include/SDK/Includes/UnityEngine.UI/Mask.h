#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class Mask : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "Mask", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RectTransform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RectTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectTransform */
			void set_m_RectTransform(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RectTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ShowMaskGraphic() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShowMaskGraphic");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ShowMaskGraphic(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ShowMaskGraphic");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Graphic */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Graphic() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Graphic");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Graphic */
			void set_m_Graphic(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Graphic");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MaskMaterial() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaskMaterial");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Material */
			void set_m_MaskMaterial(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MaskMaterial");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UnmaskMaterial() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnmaskMaterial");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Material */
			void set_m_UnmaskMaterial(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UnmaskMaterial");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rectTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rectTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_showMaskGraphic() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_showMaskGraphic", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_showMaskGraphic(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_showMaskGraphic", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.Graphic */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_graphic() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_graphic", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T MaskEnabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaskEnabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSiblingGraphicEnabledDisabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSiblingGraphicEnabledDisabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsRaycastLocationValid(BNM::Structures::Unity::Vector2 sp, BNM::IL2CPP::Il2CppObject* eventCamera) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRaycastLocationValid", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sp, eventCamera);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetModifiedMaterial(BNM::IL2CPP::Il2CppObject* baseMaterial) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetModifiedMaterial", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseMaterial);
			}
			
		};
	}
}
